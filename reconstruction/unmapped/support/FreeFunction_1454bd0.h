// Source exposure: mixed (the pinned image listing; declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1454bd0, Record_1454bd0, ItemConverter_1454bd0, DecodeText_137f030_1454bd0, ReadItems_144e260_1454bd0, ReadSubItems_144dc80_1454bd0, ConvertItem_1454ec0_1454bd0, ConvertSubItem_1453f00_1454bd0, Text_1b1a130_1454bd0, Text_1afa870_1454bd0, Text_1ae5340_1454bd0, Text_1b01c68_1454bd0, Text_1b13a60_1454bd0, Text_1b0f4e0_1454bd0: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "JsonText.h"

struct Record_1454bd0
{
    InlineText<char, 0x50>  field00;       // 000
    InlineText<char, 0x800> field70;       // 070
    std::vector<void*>      items890;      // 890
    std::vector<void*>      subItems8A8;   // 8A8
    std::uint64_t           unk8C0;        // 8C0
    std::uint64_t           unk8C8;        // 8C8
    std::int64_t            timestamp8D0;  // 8D0
};
static_assert(offsetof(Record_1454bd0, field70) == 0x70, "Record_1454bd0 field70 offset");
static_assert(offsetof(Record_1454bd0, items890) == 0x890, "Record_1454bd0 items890 offset");
static_assert(offsetof(Record_1454bd0, subItems8A8) == 0x8A8, "Record_1454bd0 subItems8A8 offset");
static_assert(offsetof(Record_1454bd0, timestamp8D0) == 0x8D0, "Record_1454bd0 timestamp8D0 offset");

using ItemConverter_1454bd0 = void (*)(void*, void*, JsonErrorState*, JsonErrorText*, std::uint32_t);

void DecodeText_137f030_1454bd0(JsonFieldExtractors1JsonNode* a_node, void* a_text);
bool ReadItems_144e260_1454bd0(JsonReader* a_reader, const char* a_key, ItemConverter_1454bd0 a_convert, void* a_out, bool a_quietErr, bool a_quietMissing, std::uint32_t a_mode);
bool ReadSubItems_144dc80_1454bd0(JsonReader* a_reader, const char* a_key, ItemConverter_1454bd0 a_convert, void* a_out, bool a_quietErr, bool a_quietMissing, std::uint32_t a_mode);
void ConvertItem_1454ec0_1454bd0(void* a_json, void* a_value, JsonErrorState* a_state, JsonErrorText* a_message, std::uint32_t a_mode);
void ConvertSubItem_1453f00_1454bd0(void* a_json, void* a_value, JsonErrorState* a_state, JsonErrorText* a_message, std::uint32_t a_mode);

extern "C" {
extern const char Text_1b1a130_1454bd0[];
extern const char Text_1afa870_1454bd0[];
extern const char Text_1ae5340_1454bd0[];
extern const char Text_1b01c68_1454bd0[];
extern const char Text_1b13a60_1454bd0[];
extern const char Text_1b0f4e0_1454bd0[];
}

void Function1454bd0(void* a_json, Record_1454bd0* a_value, JsonErrorState* a_state, JsonErrorText* a_message, std::uint32_t a_mode);  // compared: 0x1454bd0
