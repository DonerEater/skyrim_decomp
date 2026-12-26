// Source exposure: mixed (the pinned image listing; function boundaries through BSTArrayResizeConstruct.h; community declarations through gamebryo/nimain/NiQuatTransform.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayConstruct_121fb70, a_array, a_start, a_count: GUESS(low) STANDIN; the name the merged caller unit uses
// ArrayItem121fb70, ArrayItem121fb70::pointA, ::pointB, ::unk18, ::unk20, ::index, ::unk28, ::unk30, ::distance, ::unk38, ::unk3C: GUESS(low) STANDIN; the element type is not identified
// ConstructItems121fb70, a_data, item, i: GUESS(low) STANDIN
// BSTArrayScrap: from BSTArrayResizeConstruct.h, labelled there
// NiPoint3, g_zeroPoint331c458: from gamebryo/nimain/NiQuatTransform.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <new>

#include "../../gamebryo/nimain/NiQuatTransform.h"
#include "BSTArrayResizeConstruct.h"

// An element of the two arrays; a new one has no index and is as far away as possible.
struct ArrayItem121fb70
{
    ArrayItem121fb70() :
        pointA(g_zeroPoint331c458), pointB(g_zeroPoint331c458), unk18(0), unk20(0), index(0xFFFFFFFF), unk28(0), unk30(0), distance(FLT_MAX), unk38(0), unk3C(false)
    {}

    NiPoint3 pointA;      // 00
    NiPoint3 pointB;      // 0C
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t index;  // 24
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    float distance;       // 34
    std::uint32_t unk38;  // 38
    bool unk3C;           // 3C
};
static_assert(sizeof(ArrayItem121fb70) == 0x40, "ArrayItem121fb70 size");

// Default-constructs a run of elements of an array.
inline void ConstructItems121fb70(void* a_data, std::uint32_t a_start, std::uint32_t a_count)
{
    ArrayItem121fb70* item = static_cast<ArrayItem121fb70*>(a_data) + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
        new (item) ArrayItem121fb70();
    }
}

extern "C" void __cdecl ArrayConstruct_121fb70(BSTArrayScrap* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x121fb70
