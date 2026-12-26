// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbDelayedModifier, hkbModifierWrapper: EXE_RTTI
// unk08, unk58, unk5C, unk60, unk64: GUESS(low); the members are named by offset
// modifier: OBSERVED; the image's own description of hkbModifierWrapper gives this name with the type and the offset
// Functionb07720, a_context, a_arg2: GUESS(low); the function is slot 18 of hkbDelayedModifier's table
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17: GUESS(low); roles unknown, numbered in hex by table slot
// hkbModifier: from bshavok/hkbModifier.h, labelled there
// hkbContext_b01df0: from unmapped/support/hkbContext_b01df0.h, labelled there
// Functionace3b0, unk48: from bshavok/hkbBehaviorGraph.h and bshavok/hkbModifier.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

class hkbContext_b01df0;
class hkbModifier;

// The base; of its own layout only the wrapped modifier is spelled out.
class hkbModifierWrapper
{
public:
    hkbModifierWrapper();
    virtual ~hkbModifierWrapper();

    std::uint8_t unk08[0x48];  // 08
    hkbModifier* modifier;     // 50
};
static_assert(sizeof(hkbModifierWrapper) == 0x58, "hkbModifierWrapper size");
static_assert(offsetof(hkbModifierWrapper, modifier) == 0x50, "hkbModifierWrapper::modifier offset");

// Runs another modifier after a delay.
class hkbDelayedModifier : public hkbModifierWrapper
{
public:
    hkbDelayedModifier();
    ~hkbDelayedModifier() override;

    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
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
    // When unk64 and the wrapped modifier's unk48 are set, hands both arguments to slot 18 of what Functionace3b0 of the
    // behaviour graph of the context's character returns for the wrapped modifier (guess: its clone in that graph).
    virtual void Functionb07720(const hkbContext_b01df0& a_context, void* a_arg2);  // 18, compared: 0xb07720, in unmapped/support/hkbDelayedModifier_b07720.cpp

    float unk58;  // 58
    float unk5C;  // 5C
    float unk60;  // 60
    bool  unk64;  // 64
};
static_assert(sizeof(hkbDelayedModifier) == 0x68, "hkbDelayedModifier size");
static_assert(offsetof(hkbDelayedModifier, unk64) == 0x64, "hkbDelayedModifier::unk64 offset");
