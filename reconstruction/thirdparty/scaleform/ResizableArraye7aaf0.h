// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp, partly through Arraye7a880.h; the pinned image listing).
// Code origin: the resize follows TextRunArraye44e00 of pull request 4148 (commit 45c50e6b17, same contributor, MIT) and CommonLibSSE-NG; the array and its reserve come from the merged 0xe7a880 (reconstruction/unmapped/support/Arraye7a880.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ResizableArraye7aaf0::ResizeNoConstruct from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT); its DestructArray from TextRunArraye44e00::DestructArray of pull request 4148 (commit 45c50e6b17, same contributor, MIT), which follows DestructBackwardd65850 of the merged thirdparty/scaleform/ValueArrayd65850_d65850.h (CC0-1.0).
// GArrayDataBase::ResizeNoConstruct, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newSize, GArrayDataBase::oldSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, parameters and local of ResizableArraye7aaf0
// ResizableArraye7aaf0, ResizableArraye7aaf0::DestructArray, a_first, a_count, element, i: GUESS(low) STANDIN; the community GArrayDataBase with its allocator written in
// Elemente7aaf0, Elemente7aaf0::~Elemente7aaf0, Elemente7aaf0::unk00, Elemente7aaf0::block, Elemente7aaf0::unk20: GUESS(low) STANDIN; one element, of which only the block it owns is known
// Arraye7a880, UPInt, GMemory: from unmapped/support/Arraye7a880.h and the header it includes, labelled there
#pragma once

#include "../../unmapped/support/Arraye7a880.h"

#include <cstddef>
#include <cstdint>

// One element of the array. It owns a block of the Scaleform heap.
struct Elemente7aaf0
{
    // Frees the block.
    ~Elemente7aaf0() { GMemory::Free(block); }

    std::uint64_t unk00[3];  // 00
    void*         block;     // 18
    std::uint64_t unk20[3];  // 20
};
static_assert(offsetof(Elemente7aaf0, block) == 0x18, "block offset");
static_assert(sizeof(Elemente7aaf0) == Arraye7a880::kElementSize, "element size");

// The array whose reserve is at 0xe7a880, with the resize that uses it.
struct ResizableArraye7aaf0 : Arraye7a880
{
    // Destroys a run of elements from the last one back to the first.
    static void DestructArray(Elemente7aaf0* a_first, UPInt a_count)
    {
        Elemente7aaf0* element = a_first + a_count - 1;
        for (UPInt i = 0; i < a_count; ++i, --element) {
            element->~Elemente7aaf0();
        }
    }

    // Sets the length: destroys the elements cut off and adjusts the capacity, but builds no new elements.
    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize);  // compared: 0xe7aaf0
};
