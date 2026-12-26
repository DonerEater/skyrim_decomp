// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertGetCuratedListResponse_13ffb50: OBSERVED; the messages that the function writes carry its name
// CuratedList_13ffb50, CuratedList_13ffb50::id, CuratedList_13ffb50::name, CuratedList_13ffb50::description, CuratedList_13ffb50::product, CuratedList_13ffb50::usedBy, CuratedList_13ffb50::customData, CuratedList_13ffb50::hardwarePlatforms, CuratedList_13ffb50::contents, CuratedList_13ffb50::collections, CuratedList_13ffb50::bundles, ReadText_13ede40, FindText_13e7030, ContentConverter_13eafb0, ReadContents_13eafb0, CollectionConverter_13ea720, ReadCollections_13ea720, BundleConverter_13ea190, ReadBundles_13ea190, Text_1b0f4a0, Text_18eece4, Text_1974148, Text_18f48f0, Text_1aed590, Text_1b0f4c0, Text_1af2d08, Text_1af2ce8, Text_1b0f4c8, Text_1b0f4d0, Text_1b0f4e0: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13ff560.h"
#include "FreeFunction_13ff6b0.h"
#include "FreeFunction_13ff800.h"
#include "ReplyRequest.h"

// A list of contents that somebody put together.
class CuratedList_13ffb50
{
public:
    InlineText<char, 0x40>                       id;                 // 000
    InlineText<char, 0x100>                      name;               // 060
    InlineText<char, 0x100>                      description;        // 180
    FixedText<0x100>                             product;            // 2A0
    InlineText<char, 0x40>                       usedBy;             // 3B0
    ServiceText<0x800, 2>                        customData;         // 410
    InlineList<std::uint64_t, 9>                 hardwarePlatforms;  // C30
    HeapBlock<CuratedListContentData_13ff800>    contents;           // C98
    HeapBlock<CuratedListCollectionData_13ff6b0> collections;        // CB0
    HeapBlock<CuratedListBundleData_13ff560>     bundles;            // CC8
};
static_assert(offsetof(CuratedList_13ffb50, bundles) == 0xCC8, "CuratedList_13ffb50 bundles offset");
static_assert(sizeof(CuratedList_13ffb50) == 0xCE0, "CuratedList_13ffb50 size");

// Reads a text.
bool ReadText_13ede40(JsonReader* a_reader, const char* a_key, FixedText<0x100>* a_text, bool a_quietErr, bool a_quietMissing);

// Copies the text at a path; returns 0 when there is one.
int FindText_13e7030(void* a_json, const char* a_path, void* a_text);

// Fill a list in from a JSON array, one item at a time.
using ContentConverter_13eafb0 = void (*)(void* a_json, CuratedListContentData_13ff800* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadContents_13eafb0(JsonReader* a_reader, const char* a_path, ContentConverter_13eafb0 a_convert, HeapBlock<CuratedListContentData_13ff800>* a_list, bool a_quietErr, bool a_quietMissing);
using CollectionConverter_13ea720 = void (*)(void* a_json, CuratedListCollectionData_13ff6b0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadCollections_13ea720(JsonReader* a_reader, const char* a_path, CollectionConverter_13ea720 a_convert, HeapBlock<CuratedListCollectionData_13ff6b0>* a_list, bool a_quietErr, bool a_quietMissing);
using BundleConverter_13ea190 = void (*)(void* a_json, CuratedListBundleData_13ff560* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadBundles_13ea190(JsonReader* a_reader, const char* a_path, BundleConverter_13ea190 a_convert, HeapBlock<CuratedListBundleData_13ff560>* a_list, bool a_quietErr, bool a_quietMissing);

extern "C" {
extern const char Text_1b0f4a0[];  // the name of the function, for its messages
extern const char Text_18eece4[];  // the key of id
extern const char Text_1974148[];  // the key of name
extern const char Text_18f48f0[];  // the key of description
extern const char Text_1aed590[];  // the key of product
extern const char Text_1b0f4c0[];  // the key of usedBy
extern const char Text_1af2d08[];  // the key of hardwarePlatforms
extern const char Text_1af2ce8[];  // the key of customData
extern const char Text_1b0f4c8[];  // the key of contents
extern const char Text_1b0f4d0[];  // the key of collections
extern const char Text_1b0f4e0[];  // the key of bundles
}

// Fills a_value in from the JSON answer.
void ConvertGetCuratedListResponse_13ffb50(void* a_json, CuratedList_13ffb50* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x13ffb50
