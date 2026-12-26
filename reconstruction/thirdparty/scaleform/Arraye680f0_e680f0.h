// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: the resize steps are adapted from the cited CommonLibSSE-NG body, in the shape of the merged unit FreeFunction_ddb190; written against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Arraye680f0::ResizeNoConstruct is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96 (GArrayDataBase::ResizeNoConstruct, MIT); Resize follows Functionddb190 in reconstruction/unmapped/support/FreeFunction_ddb190.cpp (CC0-1.0)
// GArrayDefaultPolicy, UPInt: from thirdparty/scaleform/Arrayd36de0_d36de0.h, labelled there
// GArrayDataBase::ResizeNoConstruct, a_heapAddr, a_newSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method and parameters of Arraye680f0
// Arraye680f0, Elemente680f0, Arraye680f0Part: STANDIN GUESS(low); the array of the merged Arraye67d70_e67d70.h, whose element has no members
// Arraye680f0::Resize, DestructArraye65440, oldSize, count, left, next, Elemente680f0::Elemente680f0, Arraye680f0Part::Arraye680f0Part, block, capacity, unk00, unk04, unk10, unk14, unk18, unk30, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "Arrayd36de0_d36de0.h"

// One element with the start values that the resize gives it; what the members mean is not known.
struct Elemente680f0
{
    // An empty array: a block, a size and a capacity.
    struct Arraye680f0Part
    {
        // Starts without a block.
        Arraye680f0Part() : block(nullptr), size(0), capacity(0) {}

        void* block;             // 00
        std::uint64_t size;      // 08
        std::uint64_t capacity;  // 10
    };

    // Sets the three numbers at 0x04 to -1 and everything else to zero, apart from unk14, which is left alone.
    Elemente680f0() : unk30(nullptr), unk38(0)
    {
        unk00 = 0;
        std::memset(unk04, 0xFF, sizeof(unk04));
        unk10 = 0;
    }

    std::int32_t unk00;     // 00
    std::int32_t unk04[3];  // 04
    std::int32_t unk10;     // 10
    std::uint32_t unk14;    // 14
    Arraye680f0Part unk18;  // 18
    void* unk30;            // 30
    std::uint64_t unk38;    // 38
};
static_assert(offsetof(Elemente680f0, unk04) == 0x04, "unk04 offset");
static_assert(offsetof(Elemente680f0, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(Elemente680f0, unk30) == 0x30, "unk30 offset");
static_assert(sizeof(Elemente680f0) == 0x40, "element size");

// A growable Scaleform array of these elements.
struct Arraye680f0
{
    // Makes room for that many elements.
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);  // callee at 0xe67d70

    // Changes the size; destroys the elements that go and constructs the new ones.
    void Resize(UPInt a_newSize);  // compared: 0xe680f0

    // Changes the size and the storage without constructing new elements.
    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize);

    Elemente680f0*      data;    // 00
    UPInt               size;    // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(offsetof(Arraye680f0, size) == 0x08, "size offset");
static_assert(offsetof(Arraye680f0, policy) == 0x10, "policy offset");

// Presumably destroys that many elements.
void DestructArraye65440(Elemente680f0* data, UPInt count);  // callee at 0xe65440, declared only

// Changes the size and the storage without constructing new elements.
inline void Arraye680f0::ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
{
    const UPInt oldSize = size;

    if (a_newSize < oldSize) {
        DestructArraye65440(data + a_newSize, oldSize - a_newSize);
        if (a_newSize < policy.GetCapacity() / 2) {
            Reserve(a_heapAddr, a_newSize);
        }
    } else if (a_newSize >= policy.GetCapacity()) {
        Reserve(a_heapAddr, a_newSize + a_newSize / 4);
    }
    size = a_newSize;
}
