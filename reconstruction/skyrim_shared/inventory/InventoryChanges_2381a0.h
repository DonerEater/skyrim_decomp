// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// InventoryChanges_2381a0, Function2381a0, entries, ExtraList2381a0, IsWorn_164630, Apply_1602c0, ExtraNode2381a0, item, next: GUESS(low) STANDIN
// Entry2381a0, object, extraLists, EntryNode2381a0, IsEmpty: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ExtraList2381a0
{
    bool IsWorn_164630(bool primary, bool secondary);
    void Apply_1602c0(bool enable, bool worn);
};

struct ExtraNode2381a0
{
    ExtraList2381a0* item;
    ExtraNode2381a0* next;
};

struct Entry2381a0
{
    void* object;
    ExtraNode2381a0* extraLists;  // 08
};

struct EntryNode2381a0
{
    bool IsEmpty() const
    {
        return !next && !item;
    }

    Entry2381a0* item;
    EntryNode2381a0* next;
};

struct InventoryChanges_2381a0
{
    void Function2381a0();  // compared: 0x2381a0

    EntryNode2381a0* entries;
};
