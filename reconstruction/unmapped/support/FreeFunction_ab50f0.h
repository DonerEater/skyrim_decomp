// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/support/Objaa4410.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_b_o2.cpp:297
// Adapted bodies: Functionab50f0, from src/f4staging/f4blk_141980000_b_o2.cpp (0x14198b590) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Functionab50f0: GUESS(low); the name is our own, the body is adapted from the sibling
// object, dest, node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// out: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Object_ab50f0, Transform_ab50f0: GUESS(low); the word is the sibling's, not known as a class of the engine
// The placement of Unk_08 and Unk_03 in Object_ab50f0 is not the one of the file named in the .cpp.
// first, second, unk00, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08: GUESS(low); names chosen here
// Calleeaa43a0, Objaa4410, Localaa4410: from unmapped/support/Objaa4410.h, labelled there
#pragma once

#include <cstdint>

#include "Objaa4410.h"

// What the code uses of Transform: only its size matters here; nothing in it is read.
struct Transform_ab50f0
{
    std::uint8_t unk00[64];  // 00
};
static_assert(sizeof(Transform_ab50f0) == 0x40, "Transform_ab50f0 size");

// What the code uses of Object: its table up to the last slot that is called.
class Object_ab50f0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03(Transform_ab50f0* out);  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual Object_ab50f0* Unk_08();  // 08
};

// When Unk_08 gives an object, builds that one's transform by recursion and object's own with Unk_03 and passes both with dest
// to Calleeaa43a0; else lets Unk_03 write into dest.
void Functionab50f0(Object_ab50f0* object, Transform_ab50f0* dest);
