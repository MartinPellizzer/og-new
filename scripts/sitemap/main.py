import requests
import xml.etree.ElementTree as ET
import json
import csv
import os
from urllib.parse import urlparse

url = input("Enter sitemap XML URL: ")

session = requests.Session()

session.headers.update({
    "User-Agent": "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/131.0.0.0 Safari/537.36",
    "Accept": "text/html,application/xhtml+xml,application/xml;q=0.9,*/*;q=0.8",
    "Accept-Language": "en-US,en;q=0.9",
    "Accept-Encoding": "gzip, deflate, br",
    "Connection": "keep-alive"
})

response = session.get(url, timeout=30)
response.raise_for_status()

root = ET.fromstring(response.content)

parsed_url = urlparse(url if "://" in url else "https://" + url)
website_name = parsed_url.hostname.removeprefix("www.").split(".")[0]
url_slug = os.path.splitext(os.path.basename(parsed_url.path))[0]

data = []

for url_tag in root.iter():
    if url_tag.tag.endswith("url"):
        loc = url_tag.find("{*}loc")
        lastmod = url_tag.find("{*}lastmod")

        data.append({
            "loc": loc.text if loc is not None else None,
            "lastmod": lastmod.text if lastmod is not None else None
        })

os.makedirs("sitemaps", exist_ok=True)

filename = f"sitemaps/{website_name}__{url_slug}"

# Export JSON
with open(filename + ".json", "w", encoding="utf-8") as f:
    json.dump(data, f, indent=4, ensure_ascii=False)

# Export tab-separated CSV
# Export tab-separated CSV
with open(filename + ".csv", "w", encoding="utf-8-sig", newline="") as f:
    writer = csv.writer(f, delimiter="\t")
    writer.writerow(["website", "sitemap_url", "loc", "lastmod"])
    for item in data:
        writer.writerow([website_name, url, item["loc"], item["lastmod"]])

print(f"Exported {len(data)} URLs:")
print(filename + ".json")
print(filename + ".csv")