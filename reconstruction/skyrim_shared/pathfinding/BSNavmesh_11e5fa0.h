// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// BSNavmesh_11e5fa0, UpdateEntry, UpdateEntryAt_11e6050, FindEntry, NavmeshEntry_11e5fa0, unk00, NavmeshEntryArray_11e5fa0, data, capacity, unk0C, count, size, entries, id, a_id, a_index, a_context, index: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

struct NavmeshEntry_11e5fa0
{
    std::uint8_t unk00[0x18];  // 00
    std::uint64_t id;  // 18
};

// A growable array of entry pointers: data, capacity, then count.
struct NavmeshEntryArray_11e5fa0
{
    NavmeshEntry_11e5fa0* operator[](std::uint32_t a_index) const { return data[a_index]; }
    std::uint32_t size() const { return count; }

    NavmeshEntry_11e5fa0** data;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t count;  // 10
};

struct BSNavmesh_11e5fa0
{
    bool UpdateEntry(const std::uint64_t& a_id, void* a_context);  // compared: 0x11e5fa0
    bool UpdateEntryAt_11e6050(std::uint32_t a_index, void* a_context);

    // The slot of the entry with the given id, or all bits set when there is none.
    std::uint32_t FindEntry(const std::uint64_t& a_id) const
    {
        for (std::uint32_t i = 0; i < entries.size(); ++i) {
            if (entries[i]->id == a_id) {
                return i;
            }
        }
        return 0xFFFFFFFF;
    }

    std::uint8_t unk00[0xD0];  // 00
    NavmeshEntryArray_11e5fa0 entries;  // D0
};
