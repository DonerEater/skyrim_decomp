// Source exposure: mixed (the body in hkdataobjectdict.cpp of the sibling cited in the .cpp; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: HeldObjectList_c603e0::ReleaseAll.
// ItemObject_c603e0, Unk00, Unk01, Release, ItemEntry_c603e0, unk00, object, HeldObjectList_c603e0: GUESS(low)
// entries, count, unk1C, state, ReleaseAll: GUESS(low)
// i: GUESS(low)
#pragma once

#include <stdint.h>

// An object held by one entry.
struct ItemObject_c603e0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Release();
};

// One 0x10-byte entry of the list.
struct ItemEntry_c603e0
{
    uint64_t unk00;                  // 00
    ItemObject_c603e0* object;       // 08
};

// The list whose objects are released.
struct HeldObjectList_c603e0
{
    uint8_t unk00[0x10];
    ItemEntry_c603e0* entries;  // 10
    int count;                  // 18
    uint8_t unk1C[0xC];
    int state;                  // 28

    // Releases the object of each entry, then clears the state.
    void ReleaseAll();
};
