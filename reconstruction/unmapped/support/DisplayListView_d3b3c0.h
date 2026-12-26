// Source exposure: mixed (this project's unit for 0xd3b2e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// DisplayListView_d3b3c0: GUESS(low) STANDIN
// kAnyId, RemoveAtDepth, a_depth, a_id, Unload_d3bc30, a_index, count, index, held, id: GUESS(low)
// GFxDisplayList, entries, size, FindIndex, GPtr, GFxCharacter, data, depth, unk18, resourceID: from the included headers, labelled there
#pragma once

#include "thirdparty/scaleform/GFxDisplayList_d3b2e0.h"

#include <cstdint>

// The list of a clip with the function that takes one character off it.
class DisplayListView_d3b3c0 : public GFxDisplayList
{
public:
    // Stands for any character at a depth.
    static constexpr std::uint32_t kAnyId = 0x40000;

    void RemoveAtDepth(std::int32_t a_depth, const std::uint32_t& a_id);  // compared: 0xd3b3c0

private:
    void Unload_d3bc30(std::uint64_t a_index);  // callee at 0xd3bc30
};
