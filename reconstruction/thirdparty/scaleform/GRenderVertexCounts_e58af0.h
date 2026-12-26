// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Entry, size, Group, entries, MultiplySizes, DivideSizes, groups: GUESS(low)
// GRenderVertexCounts: STANDIN GUESS(low)
#pragma once

#include "GRefCountImplCore.h"

// A list of groups, each with a list of sizes that can be scaled together.
class GRenderVertexCounts
{
public:
    struct Entry
    {
        void*         unk00;  // 00
        std::uint64_t size;   // 08
    };

    // A partial view: more fields may follow.
    struct Group
    {
        void*             unk00[4];  // 00
        GArrayData<Entry> entries;   // 20
    };

    GRenderVertexCounts& MultiplySizes(std::uint32_t a_factor);  // compared: 0xe58af0
    GRenderVertexCounts& DivideSizes(std::uint32_t a_divisor);   // compared: 0xe597a0

    void*              unk00;   // 00
    void*              unk08;   // 08
    GArrayData<Group*> groups;  // 10
};
static_assert(offsetof(GRenderVertexCounts, groups) == 0x10, "GRenderVertexCounts::groups offset");
