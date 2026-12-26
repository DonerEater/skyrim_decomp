// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/hkbModifier.h and hkbContext_b01df0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and layouts and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbModifier_b07720: GUESS(low) STANDIN; partial view of hkbModifier, a class the image's type information names (bshavok/hkbModifier.h), which lacks the slots of the class's table after 02
// Vfunc18, a_context, a_arg2, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17: GUESS(low); roles unknown, numbered in hex by table slot
// hkbModifier, unk48: from bshavok/hkbModifier.h, labelled there
// hkbContext_b01df0: from unmapped/support/hkbContext_b01df0.h, labelled there
#pragma once

#include <cstddef>

#include "../../bshavok/hkbModifier.h"
#include "hkbContext_b01df0.h"

static_assert(offsetof(hkbModifier, unk48) == 0x48, "hkbModifier::unk48 offset");

// A modifier together with its table, for the units that call a slot of it.
class hkbModifier_b07720 : public hkbModifier
{
public:
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Vfunc18(const hkbContext_b01df0& a_context, void* a_arg2);  // 18
};
