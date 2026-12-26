// Source exposure: mixed (community declarations through BSMultiBoundRoom_fcdf10.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// Ownerfda220, Ownerfda220::Append, Nodefda220: GUESS(low) STANDIN; only what the code uses is declared; the heap functions come from BSMultiBoundRoom_fcdf10.h
// a_item, a_size, count, head, item, next, node, previous, tail, unk00: GUESS(low) STANDIN; placeholder names
#pragma once

#include "gamebryo/nimain/BSMultiBoundRoom_fcdf10.h"

#include <cstddef>
#include <cstdint>

// A node of the list; nodes come from the game heap.
struct Nodefda220
{
    // The heap singleton is initialised on first use.
    static void* operator new(std::size_t a_size)
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
    }

    Nodefda220* next;                // 00
    Nodefda220* previous = nullptr;  // 08
    void*       item;                // 10
};
static_assert(sizeof(Nodefda220) == 0x18, "Nodefda220 size");

class Ownerfda220
{
public:
    // Appends an item to the end of the list unless it is null.
    void Append(void* a_item);  // compared: 0xfda220

    std::uint64_t unk00[5];  // 00
    Nodefda220*   head;      // 28
    Nodefda220*   tail;      // 30
    std::uint32_t count;     // 38
};
static_assert(offsetof(Ownerfda220, head) == 0x28, "head offset");
