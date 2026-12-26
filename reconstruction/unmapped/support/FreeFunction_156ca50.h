// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StringHeader_156ca50, StringHeader_156ca50::unk00, StringHeader_156ca50::refCount08, StringHeader_156ca50::length10, String_156ca50, String_156ca50::data, String_156ca50::Reserve, FreeBuffer_156ca50, Function156ca50, a_addLen, a_selfAppend, a_block, a_this, a_str: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringHeader_156ca50
{
    std::uint64_t unk00;       // 00
    long long     refCount08;  // 08
    std::uint64_t length10;    // 10
};
static_assert(sizeof(StringHeader_156ca50) == 0x18, "StringHeader_156ca50 size");
static_assert(offsetof(StringHeader_156ca50, refCount08) == 0x08, "StringHeader_156ca50::refCount08 offset");
static_assert(offsetof(StringHeader_156ca50, length10) == 0x10, "StringHeader_156ca50::length10 offset");

struct String_156ca50
{
    char* data;  // 00

    void Reserve(std::uint32_t a_addLen, bool a_selfAppend);
};
static_assert(offsetof(String_156ca50, data) == 0x00, "String_156ca50::data offset");

void FreeBuffer_156ca50(void* a_block);

void Function156ca50(String_156ca50* a_this, const char* a_str);  // compared: 0x156ca50
