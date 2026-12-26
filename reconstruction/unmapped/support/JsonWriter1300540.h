// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// JsonWriter1300540, Add, JsonLevels1300540, JsonLevel1300540, Last, block, count, room, kind, hasItems, text, levels, a_text, g_text183ebf0: GUESS(low) STANDIN
// TextBuffer1407990, bnet::impl::StdAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"
#include "TextBuffer1407990.h"

extern const char g_text183ebf0[];  // data at 0x183ebf0; stands between two items

// An object or an array that is not closed yet.
struct JsonLevel1300540
{
    std::uint32_t kind;      // 00
    bool          hasItems;  // 04
};
static_assert(sizeof(JsonLevel1300540) == 0x8, "JsonLevel1300540 size");

// The open levels, with room for six of them in place.
struct JsonLevels1300540
{
    // Returns the innermost open level.
    JsonLevel1300540& Last() { return !block.empty() ? block[count - 1] : room[count - 1]; }

    std::vector<JsonLevel1300540, bnet::impl::StdAllocator<JsonLevel1300540>> block;    // 00, for more levels
    std::size_t                                                               count;    // 18
    JsonLevel1300540                                                          room[6];  // 20
};
static_assert(sizeof(JsonLevels1300540) == 0x50, "JsonLevels1300540 size");

// Puts a JSON text together. A second view of the object in the merged RequestResult_12ffec0.h, which has no operations there.
class JsonWriter1300540
{
public:
    // Adds a_text, behind a separator if the open level has items already.
    void Add(const char* a_text);  // compared: 0x1300540

    TextBuffer1407990 text;    // 0000
    JsonLevels1300540 levels;  // 1020
};
static_assert(offsetof(JsonWriter1300540, levels) == 0x1020, "JsonWriter1300540::levels offset");
