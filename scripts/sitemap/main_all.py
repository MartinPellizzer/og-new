
import requests
import xml.etree.ElementTree as ET
import json
import csv
import os
from urllib.parse import urlparse

url = input("Enter sitemap XML URL: ")

parsed_url = urlparse(url if "://" in url else "https://" + url)
website_name = parsed_url.hostname.removeprefix("www.").split(".")[0]
url_slug = os.path.splitext(os.path.basename(parsed_url.path))[0]

def get_xml(url):
    headers = {
        "User-Agent": "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/131.0.0.0 Safari/537.36",
        "Accept": "application/xml,text/xml,*/*",
        "Accept-Language": "en-US,en;q=0.9"
    }

    response = requests.get(url, headers=headers, timeout=30)
    response.raise_for_status()

    return ET.fromstring(response.content)

root = get_xml(url)

# Detect sitemap index or regular sitemap
sitemap_urls = [
    sitemap.find("{*}loc").text
    for sitemap in root.findall(".//{*}sitemap")
    if sitemap.find("{*}loc") is not None
]

# If not an index, process the original sitemap
if not sitemap_urls:
    sitemap_urls = [url]

data = []

# Loop through all individual sitemaps
for sitemap_url in sitemap_urls:
    print(f"Processing: {sitemap_url}")

    sitemap_root = get_xml(sitemap_url)

    for url_tag in sitemap_root.findall(".//{*}url"):
        loc = url_tag.find("{*}loc")
        lastmod = url_tag.find("{*}lastmod")

        data.append({
            "website": website_name,
            "sitemap_url": sitemap_url,
            "loc": loc.text if loc is not None else None,
            "lastmod": lastmod.text if lastmod is not None else None
        })

# Create output folder
os.makedirs("sitemaps", exist_ok=True)

filename = f"sitemaps/{website_name}__{url_slug}"

# Export JSON
with open(filename + ".json", "w", encoding="utf-8") as f:
    json.dump(data, f, indent=4, ensure_ascii=False)

# Export tab-separated CSV
with open(filename + ".csv", "w", encoding="utf-8-sig", newline="") as f:
    writer = csv.DictWriter(
        f,
        fieldnames=["website", "sitemap_url", "loc", "lastmod"],
        delimiter="\t"
    )
    writer.writeheader()
    writer.writerows(data)

print(f"\nExport completed!")
print(f"Total URLs extracted: {len(data)}")
print(f"Sitemaps processed: {len(sitemap_urls)}")
print(filename + ".json")
print(filename + ".csv")
