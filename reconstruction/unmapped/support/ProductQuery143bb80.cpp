// Source exposure: mixed (this project's unit for 0x143bd60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
// 0x143bb80 AppendProductQuery_143bb80
#include "ProductQuery143bb80.h"

// Adds every part of the query that has a value.
void AppendProductQuery_143bb80(UrlText_13e5980* a_url, const ProductQuery143bb80* a_query)
{
    if (a_query->categoryID.hasValue) {
        AddParameter13e5fe0(a_url, g_name1b17028, TextOf13560f0(NumberText139deb0().SetFormatted(g_format1b09fc0, a_query->categoryID.value)));
    }
    if (a_query->platformID.hasValue) {
        AddParameter13e5fe0(a_url, g_name1b173d8, TextOf13560f0(NumberText139deb0().SetFormatted(g_format1b09fc0, a_query->platformID.value)));
    }
    if (a_query->platform.hasValue) {
        AddParameter13e5fe0(a_url, g_name1b173e8, GetPlatformName_143c120(a_query->platform.value));
    }
    if (a_query->productName.length > 0) {
        AddParameter13e5fe0(a_url, g_name1b173f8, TextOf13560f0(a_query->productName));
    }
    if (a_query->categoryName.length > 0) {
        AddParameter13e5fe0(a_url, g_name1b17408, TextOf13560f0(a_query->categoryName));
    }
    if (a_query->franchiseName.length > 0) {
        AddParameter13e5fe0(a_url, g_name1b17418, TextOf13560f0(a_query->franchiseName));
    }
}
