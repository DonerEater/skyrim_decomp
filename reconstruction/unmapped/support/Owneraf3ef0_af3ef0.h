// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_a_o2.cpp:609
// Adapted bodies: Functionaf3ef0, from src/f4staging/f4blk_141890000_a_o2.cpp (0x14189af80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Owneraf3ef0, Functionaf3ef0, unk00, unk30, Listeneraf3ef0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, a_context, a_value, a_output: GUESS(low)
// hkArray, _data, _size: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// guess: an object that is told about each step; only its slot 04 is used.
class Listeneraf3ef0
{
public:
    virtual void Unk_00();                                                 // 00
    virtual void Unk_01();                                                 // 01
    virtual void Unk_02();                                                 // 02
    virtual void Unk_03();                                                 // 03
    virtual void Unk_04(void* a_context, float a_value, void* a_output);  // 04
};

// guess: the holder of a list of listeners.
class Owneraf3ef0
{
public:
    // Passes the three arguments to slot 04 of every listener in the list; does nothing when the list is empty.
    void Functionaf3ef0(void* a_context, float a_value, void* a_output);  // compared: 0xaf3ef0

    std::uint64_t            unk00[6];  // 00, not used here; what it holds is not known
    hkArray<Listeneraf3ef0*> unk30;     // 30
};
static_assert(offsetof(Owneraf3ef0, unk30) == 0x30, "Owneraf3ef0::unk30 offset");
