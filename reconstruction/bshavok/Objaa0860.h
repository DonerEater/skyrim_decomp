// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the array type is the shared one of reconstruction/bshavok/hkArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objaa0860, Sourceaa0860: STANDIN GUESS(low); the owner class is not identified
// Objaa0860::Functionaa0860, kInitialValue, unk00, unk08, unk28, unk38, unk39, count: GUESS(low)
// hkArray, _data, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bshavok/hkArray.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// The object that gives the number of entries; its array is a guess, only the size is read.
struct Sourceaa0860
{
    std::uint8_t   unk00[0x28];  // 00
    hkArray<void*> unk28;        // 28
};
static_assert(offsetof(Sourceaa0860, unk28) == 0x28, "Sourceaa0860::unk28 offset");

// Holds one integer for each entry of the source object, and two flags.
class Objaa0860
{
public:
    void Functionaa0860();  // compared: 0xaa0860

    const Sourceaa0860*   unk00;        // 00
    std::uint8_t          unk08[0x20];  // 08
    hkArray<std::int32_t> unk28;        // 28
    bool                  unk38;        // 38
    bool                  unk39;        // 39
};
static_assert(offsetof(Objaa0860, unk28) == 0x28, "Objaa0860::unk28 offset");
static_assert(offsetof(Objaa0860, unk38) == 0x38, "Objaa0860::unk38 offset");
static_assert(offsetof(Objaa0860, unk39) == 0x39, "Objaa0860::unk39 offset");
