// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BuildDenuvoSearchUrl: CRASHLOGGER_PDB(59818@2026.10.24); bnet::Entitlements::EntitlementsUtil::BuildDenuvoSearchUrl
// UrlText143bf20, NameText143bf20, Optional143bf20, UrlBuilder143bf20, DenuvoSearch143bf20, AppendSearch143bd60: GUESS(low) STANDIN; the layouts are read from the callees at 0x13e59d0, 0x143bd60 and 0x143bb80
// heapBegin, heapEnd, heapCapacityEnd, length, inlineText, text, hasParameters, separator, value, hasValue, productId, franchiseId, categoryId, platformId, platformName, productName, categoryName, franchiseName: GUESS(low); after the parameters the callees write
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// Text with room for 3999 characters in place; longer text moves to a heap block.
struct UrlText143bf20
{
    char*         heapBegin;          // 000
    char*         heapEnd;            // 008
    char*         heapCapacityEnd;    // 010
    std::uint64_t length;             // 018
    char          inlineText[0xFA0];  // 020
};
static_assert(sizeof(UrlText143bf20) == 0xFC0, "UrlText143bf20 size");

// A URL that parameters are appended to.
class UrlBuilder143bf20
{
public:
    // Starts the URL with a_base.
    UrlBuilder143bf20(const char* a_base, char a_separator);  // callee at 0x13e59d0
    UrlBuilder143bf20(UrlBuilder143bf20&& a_other);
    ~UrlBuilder143bf20();

    UrlText143bf20 text;           // 000
    bool           hasParameters;  // FC0
    char           separator;      // FC1
};
static_assert(offsetof(UrlBuilder143bf20, hasParameters) == 0xFC0, "UrlBuilder143bf20::hasParameters offset");
static_assert(offsetof(UrlBuilder143bf20, separator) == 0xFC1, "UrlBuilder143bf20::separator offset");

// A number that may be absent.
template <class T>
struct Optional143bf20
{
    T    value;     // 00
    bool hasValue;  // 08 for a 64-bit number
};

// A name with room for 39 characters in place; a longer one moves to a heap block.
struct NameText143bf20
{
    char*         heapBegin;         // 00
    char*         heapEnd;           // 08
    char*         heapCapacityEnd;   // 10
    std::uint64_t length;            // 18
    char          inlineText[0x28];  // 20
};
static_assert(sizeof(NameText143bf20) == 0x48, "NameText143bf20 size");

// What to search for; each part that is present becomes a parameter of the URL.
struct DenuvoSearch143bf20
{
    Optional143bf20<std::int64_t> productId;      // 00
    Optional143bf20<std::int64_t> franchiseId;    // 10
    Optional143bf20<std::int64_t> categoryId;     // 20
    Optional143bf20<std::int64_t> platformId;     // 30
    Optional143bf20<std::int32_t> platformName;   // 40, the number of the platform
    NameText143bf20               productName;    // 48
    NameText143bf20               categoryName;   // 90
    NameText143bf20               franchiseName;  // D8
};
static_assert(offsetof(DenuvoSearch143bf20, platformName) == 0x40, "DenuvoSearch143bf20::platformName offset");
static_assert(offsetof(DenuvoSearch143bf20, franchiseName) == 0xD8, "DenuvoSearch143bf20::franchiseName offset");

// Appends the search to the URL as parameters.
void AppendSearch143bd60(UrlBuilder143bf20& a_url, const DenuvoSearch143bf20& a_search);  // callee at 0x143bd60

UrlBuilder143bf20 BuildDenuvoSearchUrl(const char* a_base, const DenuvoSearch143bf20& a_search);  // compared: 0x143bf20
