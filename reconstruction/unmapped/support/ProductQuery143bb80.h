// Source exposure: mixed (this project's unit for 0x143bd60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// NumberText139deb0, ProductQuery143bb80: GUESS(low) STANDIN
// g_format1b09fc0, g_name1b17028, g_name1b173d8, g_name1b173e8, g_name1b173f8, g_name1b17408, g_name1b17418, GetPlatformName_143c120, a_platform, SetFormatted, a_format, productID, franchiseID, categoryID, platformID, platform, productName, categoryName, franchiseName, static_assert, offsetof, AppendProductQuery_143bb80, a_url, a_query: GUESS(low)
// OptionalValue, EmptyText139e8f0, UrlText_13e5980, AddParameter13e5fe0, TextOf13560f0, hasValue, value, length: from the included headers, labelled there
#pragma once

#include "EmptyText139e8f0.h"
#include "QueryRequest13560f0.h"

#include <cstddef>
#include <cstdint>

extern const char g_format1b09fc0[];  // data at 0x1b09fc0, the format of a 64-bit number
extern const char g_name1b17028[];  // data at 0x1b17028, the name of a parameter
extern const char g_name1b173d8[];  // data at 0x1b173d8, the name of a parameter
extern const char g_name1b173e8[];  // data at 0x1b173e8, the name of a parameter
extern const char g_name1b173f8[];  // data at 0x1b173f8, the name of a parameter
extern const char g_name1b17408[];  // data at 0x1b17408, the name of a parameter
extern const char g_name1b17418[];  // data at 0x1b17418, the name of a parameter

const char* GetPlatformName_143c120(std::int32_t a_platform);  // callee at 0x143c120

// A text for a number.
struct NumberText139deb0 : EmptyText139e8f0<0x20>
{
    // Starts empty.
    NumberText139deb0() {}

    // Presumably replaces the text with formatted text; it returns this object.
    NumberText139deb0& SetFormatted(const char* a_format, ...);  // callee at 0x139deb0
};

// What a product query asks for. guess: the members are named after what the parameters that carry them seem to say. The two ids at the start are added by the merged function at 0x143bd60.
struct ProductQuery143bb80
{
    OptionalValue<std::int64_t> productID;      // 00
    OptionalValue<std::int64_t> franchiseID;    // 10
    OptionalValue<std::int64_t> categoryID;     // 20
    OptionalValue<std::int64_t> platformID;     // 30
    OptionalValue<std::int32_t> platform;       // 40
    EmptyText139e8f0<0x28>      productName;    // 48
    EmptyText139e8f0<0x28>      categoryName;   // 90
    EmptyText139e8f0<0x28>      franchiseName;  // D8
};
static_assert(offsetof(ProductQuery143bb80, platform) == 0x40, "platform offset");
static_assert(offsetof(ProductQuery143bb80, franchiseName) == 0xD8, "franchiseName offset");

void AppendProductQuery_143bb80(UrlText_13e5980* a_url, const ProductQuery143bb80* a_query);  // compared: 0x143bb80
