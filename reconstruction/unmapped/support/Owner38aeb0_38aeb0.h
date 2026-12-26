// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/BGSExplosion_261450.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_d_o2.cpp:171
// Adapted bodies: Owner38aeb0::Function38aeb0, from src/f4staging/f4blk_140550000_d_o2.cpp (0x14055d460) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// a, b, c, d, e, f: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Owner38aeb0, Owner38aeb0::Function38aeb0, unk00, unk38, unk98, unkB8, Type25f180, Type31e7a0, Callee25f180, Callee31e7a0, model, a_object: GUESS(low)
// TESModel, TESModel::GetModel, TESModel::modelName, Unlockeb1380::Functioneb1380, Function25F240, BGSExplosion, BGSExplosion::Function261450: from skyrim_shared/forms/BGSExplosion_261450.h, labelled there
// Here the model part is at 28 and the pointers are at 88, 90, A8, B0, D8 and E0; the sibling has 50, 88, 90, A0, A8, E8 and F0.
#pragma once

#include "skyrim_shared/forms/BGSExplosion_261450.h"

#include <cstddef>
#include <cstdint>

class Type25f180;  // only pointed to
class Type31e7a0;  // only pointed to

// Not reconstructed here; guess: releases or unloads the object.
void Callee25f180(Type25f180* a_object);  // callee at 0x25f180
// Not reconstructed here; guess: releases or unloads the object.
void Callee31e7a0(Type31e7a0* a_object);  // callee at 0x31e7a0

// A view of the object; only the model part and the pointers are used, the unknown members keep their places.
class Owner38aeb0
{
public:
    // When the test of the model name holds (guess: it has a text), passes the model path to Function25F240; then passes each of the six pointers that is
    // not null to its callee.
    void Function38aeb0();

    std::uint64_t unk00[5];   // 00
    TESModel      model;      // 28
    std::uint64_t unk38[10];  // 38
    Type25f180*   a;          // 88
    BGSExplosion* b;          // 90
    std::uint64_t unk98[2];   // 98
    Type25f180*   c;          // A8
    BGSExplosion* d;          // B0
    std::uint64_t unkB8[4];   // B8
    Type31e7a0*   e;          // D8
    Type31e7a0*   f;          // E0
};
static_assert(offsetof(Owner38aeb0, model) == 0x28, "Owner38aeb0::model offset");
static_assert(offsetof(Owner38aeb0, a) == 0x88, "Owner38aeb0::a offset");
