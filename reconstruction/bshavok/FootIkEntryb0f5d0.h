// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CountedPointerb0f5d0, pointer: GUESS(low) STANDIN; view of hkRefPtr, because bshavok/hkRefPtr.h does not count; only the copying that these entries need. Unlike CountedPointeraf3cb0 in bshavok/EventArrayOwneraf3cb0.h it has no destructor here
// FootIkEntryb0f5d0: GUESS(low) STANDIN; the entries belong to an array inside the class that the image's type information calls hkbFootIkModifier
// unk00, unk10, unk20, unk30, unk40, unk50, unk60, unk68, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90, unk92, unk94, unk96, unk97, unk98, a_other, other, old: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkReferencedObject_aa26b0.h"

// A pointer that holds a reference on its object. Only copying is declared; nothing here destroys one.
class CountedPointerb0f5d0
{
public:
    CountedPointerb0f5d0(const CountedPointerb0f5d0& a_other) : pointer(nullptr) { *this = a_other; }

    CountedPointerb0f5d0& operator=(const CountedPointerb0f5d0& a_other)
    {
        hkReferencedObject* const other = a_other.pointer;
        if (other)
        {
            other->AddReference();
        }
        hkReferencedObject* const old = pointer;
        if (old)
        {
            old->RemoveReference();
        }
        pointer = other;
        return *this;
    }

    hkReferencedObject* pointer;  // 00
};

// One entry of a foot placement modifier; what the values stand for is not known.
struct FootIkEntryb0f5d0
{
    FootIkEntryb0f5d0(const FootIkEntryb0f5d0& a_other);             // compared: 0xb0f5d0
    FootIkEntryb0f5d0& operator=(const FootIkEntryb0f5d0& a_other);  // compared: 0xb0f6f0

    __m128               unk00;  // 00
    __m128               unk10;  // 10
    __m128               unk20;  // 20
    __m128               unk30;  // 30
    __m128               unk40;  // 40
    __m128               unk50;  // 50
    std::uint32_t        unk60;  // 60
    CountedPointerb0f5d0 unk68;  // 68
    std::uint32_t        unk70;  // 70
    std::uint32_t        unk74;  // 74
    std::uint32_t        unk78;  // 78
    std::uint32_t        unk7C;  // 7C
    std::uint32_t        unk80;  // 80
    std::uint32_t        unk84;  // 84
    std::uint32_t        unk88;  // 88
    std::uint32_t        unk8C;  // 8C
    std::uint16_t        unk90;  // 90
    std::uint16_t        unk92;  // 92
    std::uint16_t        unk94;  // 94
    std::uint8_t         unk96;  // 96
    std::uint8_t         unk97;  // 97
    std::uint8_t         unk98;  // 98
};
static_assert(offsetof(FootIkEntryb0f5d0, unk68) == 0x68, "counted pointer offset");
static_assert(sizeof(FootIkEntryb0f5d0) == 0xA0, "entry size");
