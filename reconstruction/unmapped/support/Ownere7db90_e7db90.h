// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through thirdparty/scaleform/GHashSetBase_de8370.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing, except the set's Clear, which thirdparty/scaleform/GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// GHashSetBase, GHashSetBase::Clear, Valuee7db30: from thirdparty/scaleform/GHashSetBase_de8370.h, labelled there
// Ownere7db90, unk00, unk10, unk18, unk30, unk50, unk70, unkB8: GUESS(low) STANDIN; the owner is not known, only what the function touches and the offsets
// Parte7db90, unk00, unk20, unk28: GUESS(low) STANDIN; that these three members are an object of their own is a guess
// Arraye7db90, size, unk08: GUESS(low) STANDIN; only the first member is used
// Clear: GUESS(low); the method of all three classes
// std::uint64_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GHashSetBase_de8370.h"

// guess: an array that begins with the number of its elements; the other members only keep the offsets.
struct Arraye7db90
{
    // Forgets the elements.
    void Clear() { size = 0; }

    std::uint64_t size;      // 00
    std::uint64_t unk08[3];  // 08
};

// guess: a set and an array that belong together, behind another array.
struct Parte7db90
{
    // Empties the set, which frees its table, and the array unk28. The array unk00 is left as it is.
    void Clear()
    {
        unk20.Clear();
        unk28.Clear();
    }

    Arraye7db90               unk00;  // 00
    GHashSetBase<Valuee7db30> unk20;  // 20
    Arraye7db90               unk28;  // 28
};

class Ownere7db90
{
public:
    // Empties the array that unk10 points to, the arrays unk30 and unk50, the part unk70 and the array unkB8.
    void Clear();

    std::uint64_t unk00[2];  // 00
    Arraye7db90*  unk10;     // 10
    std::uint64_t unk18[3];  // 18
    Arraye7db90   unk30;     // 30
    Arraye7db90   unk50;     // 50
    Parte7db90    unk70;     // 70
    Arraye7db90   unkB8;     // B8
};
static_assert(offsetof(Ownere7db90, unk70) == 0x70, "Ownere7db90::unk70 offset");
static_assert(offsetof(Parte7db90, unk20) == 0x20, "Parte7db90::unk20 offset");
static_assert(offsetof(Parte7db90, unk28) == 0x28, "Parte7db90::unk28 offset");
static_assert(offsetof(Ownere7db90, unkB8) == 0xB8, "Ownere7db90::unkB8 offset");
