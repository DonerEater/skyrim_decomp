// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionea2440, FreeSubtree, Slotea2440, InsertAfter, Nodeea2440, Bandea2440, Rectea2440, Packerea2440, x, y, width, height, item00, unk08, slot10, left18, right20, rect28, unk00, y02, height04, freeWidth06, unk08, lastSlot20, node10, unk18, previous28, next30, band38, flags40, x42, width44, unk46, list60, unkA8, activeE8, kUnlistedFlag, a_packer, a_slot, a_node: GUESS(low) STANDIN
// List_ea2360, Node_ea2360, Packer_ea2360, RemoveNode_ea2360, Functionea2360: GUESS(low); declared in FreeFunction_ea2360.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_ea2360.h"

struct Slotea2440;

// A rectangle of the texture, in whole units.
struct Rectea2440
{
    std::uint16_t x;       // 00
    std::uint16_t y;       // 02
    std::uint16_t width;   // 04
    std::uint16_t height;  // 06
};
static_assert(sizeof(Rectea2440) == 0x08, "Rectea2440 size");

// A node of the tree that divides a slot. The callees know it as Node_ea2360, whose view has four single numbers in place of the rectangle
// that is copied whole here, and a slot of which only the flags are known.
struct Nodeea2440
{
    void*         item00;   // 00
    std::uint64_t unk08;    // 08
    Slotea2440*   slot10;   // 10
    Nodeea2440*   left18;   // 18
    Nodeea2440*   right20;  // 20
    Rectea2440    rect28;   // 28
};
static_assert(sizeof(Nodeea2440) == sizeof(Node_ea2360), "Nodeea2440 size");

// A row of slots with one height.
struct Bandea2440
{
    std::uint16_t unk00;        // 00
    std::uint16_t y02;          // 02
    std::uint16_t height04;     // 04
    std::uint16_t freeWidth06;  // 06
    std::uint64_t unk08[3];     // 08
    Slotea2440*   lastSlot20;   // 20
};
static_assert(offsetof(Bandea2440, lastSlot20) == 0x20, "Bandea2440::lastSlot20 offset");

// A part of a band with a tree of items.
struct Slotea2440
{
    // Puts a slot into the list directly after this one.
    void InsertAfter(Slotea2440* a_slot)
    {
        a_slot->next30 = next30;
        a_slot->previous28 = this;
        next30->previous28 = a_slot;
        next30 = a_slot;
    }

    std::uint64_t unk00[2];     // 00
    Nodeea2440*   node10;       // 10
    std::uint64_t unk18[2];     // 18
    Slotea2440*   previous28;   // 28
    Slotea2440*   next30;       // 30
    Bandea2440*   band38;       // 38
    std::uint16_t flags40;      // 40
    std::uint16_t x42;          // 42
    std::uint16_t width44;      // 44
    std::uint16_t unk46;        // 46
};
static_assert(sizeof(Slotea2440) == 0x48, "Slotea2440 size");

// The object that owns the slots. The callees know it as Packer_ea2360, whose view does not show the list at 60.
struct Packerea2440
{
    std::uint64_t unk00[12];  // 00
    Slotea2440    list60;     // 60, only its links are used: they are the ends of the list
    std::uint64_t unkA8[8];   // A8
    List_ea2360   activeE8;   // E8
};
static_assert(offsetof(Packerea2440, list60) == 0x60, "Packerea2440::list60 offset");
static_assert(offsetof(Packerea2440, activeE8) == offsetof(Packer_ea2360, listE8), "Packerea2440::activeE8 offset");

// Set while a slot is out of the list at 60.
constexpr std::uint16_t kUnlistedFlag = 0x4000;

// Frees a node and all nodes below it.
inline void FreeSubtree(Packerea2440* a_packer, Nodeea2440* a_node)
{
    Functionea2360(reinterpret_cast<Packer_ea2360*>(a_packer), reinterpret_cast<Node_ea2360*>(a_node));
}

// Empties a slot: its root node covers the whole slot again and holds no item.
void Functionea2440(Packerea2440* a_packer, Slotea2440* a_slot);  // compared: 0xea2440
