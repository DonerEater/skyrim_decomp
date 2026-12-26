// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xb06ba0 (bshavok/hkbComputeRotationFromAxisAngleModifier_b06ba0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// BSTweenerModifier: EXE_RTTI STANDIN; the class of the table that the constructor stores, only the members it writes are typed
// Declared again here: the merged headers of this class (gamebryo/nianimation) do not have its bases or this constructor.
// unk50, unk51, unk52, unk54, unk60, unk70, unk80, unk90, unkA0, unkB0, unkC0: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: the constructor follows merged 0xb06ba0 (bshavok/hkbComputeRotationFromAxisAngleModifier_b06ba0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class BSTweenerModifier : public hkbModifier
{
public:
    BSTweenerModifier();
    // Declared only: the table needs it, and its body is another function.
    ~BSTweenerModifier() override;

    hkBool    unk50;  // 50
    hkBool    unk51;  // 51
    hkBool    unk52;  // 52
    float     unk54;  // 54
    hkVector4 unk60;  // 60
    hkVector4 unk70;  // 70
    float     unk80;  // 80
    hkVector4 unk90;  // 90
    hkVector4 unkA0;  // A0
    hkVector4 unkB0;  // B0
    float     unkC0;  // C0
};
static_assert(offsetof(BSTweenerModifier, unk50) == 0x50, "BSTweenerModifier::unk50 offset");
static_assert(offsetof(BSTweenerModifier, unk51) == 0x51, "BSTweenerModifier::unk51 offset");
static_assert(offsetof(BSTweenerModifier, unk52) == 0x52, "BSTweenerModifier::unk52 offset");
static_assert(offsetof(BSTweenerModifier, unk54) == 0x54, "BSTweenerModifier::unk54 offset");
static_assert(offsetof(BSTweenerModifier, unk60) == 0x60, "BSTweenerModifier::unk60 offset");
static_assert(offsetof(BSTweenerModifier, unk70) == 0x70, "BSTweenerModifier::unk70 offset");
static_assert(offsetof(BSTweenerModifier, unk80) == 0x80, "BSTweenerModifier::unk80 offset");
static_assert(offsetof(BSTweenerModifier, unk90) == 0x90, "BSTweenerModifier::unk90 offset");
static_assert(offsetof(BSTweenerModifier, unkA0) == 0xa0, "BSTweenerModifier::unkA0 offset");
static_assert(offsetof(BSTweenerModifier, unkB0) == 0xb0, "BSTweenerModifier::unkB0 offset");
static_assert(offsetof(BSTweenerModifier, unkC0) == 0xc0, "BSTweenerModifier::unkC0 offset");
static_assert(sizeof(BSTweenerModifier) == 0xd0, "BSTweenerModifier size");
