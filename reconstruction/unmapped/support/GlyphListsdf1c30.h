// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GlyphListsdf1c30, Functiondf1c30, Functiondf22c0: GUESS(low) STANDIN; the owner class is not known; FreeFunction_df2180.h declares 0xdf22c0 as a free function
// Entrydf1c30, EntryAccessordf1c30, Groupdf1c30, GroupListdf1c30, a_entry, a_node, previous, next, entries, groups, lock, unk00, unk10: GUESS(low)
// GetNext, IsEmpty, GetFirst: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through Granulator_11a53f0.h, which has these names for its lists; the bodies here are written for this unit
// Scaleform::List, Scaleform::List2, Scaleform::ListNode: declared in Granulator_11a53f0.h and AllocLite_11b16f0.h
// GLock, GLock::Locker: declared in FreeFunction_1195520.h
#pragma once

#include "../../bsscaleform/Granulator_11a53f0.h"
#include "../../thirdparty/scaleform/FreeFunction_1195520.h"

#include <cstddef>
#include <cstdint>

// An entry that is part of a group. Only its two links are declared; it has more members after them.
struct Entrydf1c30
{
    std::uint8_t unk00[0x10];  // 00
    Entrydf1c30* previous;     // 10
    Entrydf1c30* next;         // 18
};
static_assert(offsetof(Entrydf1c30, next) == 0x18, "Entrydf1c30::next offset");

// Walks the entries of a group.
struct EntryAccessordf1c30
{
    // Returns the entry after the given one.
    static Entrydf1c30* GetNext(Entrydf1c30* a_node) { return a_node->next; }

    // The same for a constant entry.
    static const Entrydf1c30* GetNext(const Entrydf1c30* a_node) { return a_node->next; }
};

struct Groupdf1c30 : Scaleform::ListNode<Groupdf1c30>
{
    std::uint8_t                                       unk10[0x10];  // 10
    Scaleform::List2<Entrydf1c30, EntryAccessordf1c30> entries;      // 20
};
static_assert(offsetof(Groupdf1c30, entries) == 0x20, "Groupdf1c30::entries offset");

// The ring of groups.
struct GroupListdf1c30 : Scaleform::List<Groupdf1c30>
{
    // Returns whether the root is its own next node.
    bool IsEmpty() const { return Root.pNext == reinterpret_cast<const Groupdf1c30*>(&Root); }

    // Returns the first group.
    Groupdf1c30* GetFirst() { return Root.pNext; }
};

class GlyphListsdf1c30
{
public:
    void Functiondf1c30();

    // Unlinks the entry, and its group with the last entry.
    void Functiondf22c0(Entrydf1c30* a_entry);  // callee at 0xdf22c0

    std::uint8_t    unk00[0xA8];  // 00
    GroupListdf1c30 groups;       // A8
    GLock           lock;         // B8
};
static_assert(offsetof(GlyphListsdf1c30, groups) == 0xA8, "GlyphListsdf1c30::groups offset");
static_assert(offsetof(GlyphListsdf1c30, lock) == 0xB8, "GlyphListsdf1c30::lock offset");
