
import xml.etree.ElementTree as ET
import json
import csv
import os
from pathlib import Path
from urllib.parse import urlparse, unquote

# Input local sitemap file
file_path = Path(input("Enter local sitemap XML path: ").strip('"')).resolve()

# Parse XML
root = ET.parse(file_path).getroot()

# Detect sitemap index
sitemap_entries = root.findall("./{*}sitemap")

# Prepare sitemap list
if sitemap_entries:
    sitemaps = [
        (entry.find("{*}loc").text, file_path.parent / unquote(os.path.basename(urlparse(entry.find("{*}loc").text).path)))
        for entry in sitemap_entries
        if entry.find("{*}loc") is not None
    ]
else:
    sitemaps = [(file_path.name, file_path)]

# Get website name
if sitemap_entries:
    domain = urlparse(sitemaps[0][0]).hostname
else:
    first_loc = root.find(".//{*}url/{*}loc")
    domain = urlparse(first_loc.text).hostname if first_loc is not None else "website"

website_name = domain.removeprefix("www.").split(".")[0]

# Extract all URLs
data = []

for sitemap_url, local_file in sitemaps:

    if not local_file.exists():
        print(f"WARNING: File not found: {local_file.name}")
        continue

    print(f"Processing: {local_file.name}")

    sitemap_root = ET.parse(local_file).getroot()

    for url_tag in sitemap_root.findall(".//{*}url"):
        loc = url_tag.find("{*}loc")
        lastmod = url_tag.find("{*}lastmod")

        data.append({
            "website": website_name,
            "sitemap_url": sitemap_url,
            "loc": loc.text if loc is not None else None,
            "lastmod": lastmod.text if lastmod is not None else None
        })

# Export files
os.makedirs("sitemaps", exist_ok=True)

filename = f"sitemaps/{website_name}__{file_path.stem}"

# JSON
with open(filename + ".json", "w", encoding="utf-8") as f:
    json.dump(data, f, indent=4, ensure_ascii=False)

# Tab-separated CSV
with open(filename + ".csv", "w", encoding="utf-8-sig", newline="") as f:
    writer = csv.DictWriter(
        f,
        fieldnames=["website", "sitemap_url", "loc", "lastmod"],
        delimiter="\t"
    )
    writer.writeheader()
    writer.writerows(data)

print("\nExport completed!")
print(f"Website: {website_name}")
print(f"Sitemaps found: {len(sitemaps)}")
print(f"URLs extracted: {len(data)}")
print(filename + ".json")
print(filename + ".csv")
