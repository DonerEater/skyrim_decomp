// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xb19180 (bshavok/hkbTransformVectorModifier_b19180), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// hkbDampingModifier: EXE_RTTI STANDIN; the class of the table that the constructor stores, only the members it writes are typed
// Declared again here: the merged hkbDampingModifier_b07090.h has only the copy constructor, with other member types.
// g_vector19ba670, unk50, unk54, unk58, unk5C, unk5D, unk60, unk64, unk70, unk80, unk90, unkA0, unkB0: GUESS(low); offsets and sizes are from the listing
// kUserDataBits: GUESS(low); the meaning of the bits is not known
// Adapted bodies: the constructor follows merged 0xb19180 (bshavok/hkbTransformVectorModifier_b19180).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

extern const hkVector4 g_vector19ba670;

class hkbDampingModifier : public hkbModifier
{
public:
    hkbDampingModifier();
    // Declared only: the table needs it, and its body is another function.
    ~hkbDampingModifier() override;

    float     unk50;  // 50
    float     unk54;  // 54
    float     unk58;  // 58
    hkBool    unk5C;  // 5C
    hkBool    unk5D;  // 5D
    float     unk60;  // 60
    float     unk64;  // 64
    hkVector4 unk70;  // 70
    hkVector4 unk80;  // 80
    hkVector4 unk90;  // 90
    hkVector4 unkA0;  // A0
    void*     unkB0;  // B0

private:
    static constexpr std::uint64_t kUserDataBits = 0x1;
};
static_assert(offsetof(hkbDampingModifier, unk50) == 0x50, "hkbDampingModifier::unk50 offset");
static_assert(offsetof(hkbDampingModifier, unk54) == 0x54, "hkbDampingModifier::unk54 offset");
static_assert(offsetof(hkbDampingModifier, unk58) == 0x58, "hkbDampingModifier::unk58 offset");
static_assert(offsetof(hkbDampingModifier, unk5C) == 0x5c, "hkbDampingModifier::unk5C offset");
static_assert(offsetof(hkbDampingModifier, unk5D) == 0x5d, "hkbDampingModifier::unk5D offset");
static_assert(offsetof(hkbDampingModifier, unk60) == 0x60, "hkbDampingModifier::unk60 offset");
static_assert(offsetof(hkbDampingModifier, unk64) == 0x64, "hkbDampingModifier::unk64 offset");
static_assert(offsetof(hkbDampingModifier, unk70) == 0x70, "hkbDampingModifier::unk70 offset");
static_assert(offsetof(hkbDampingModifier, unk80) == 0x80, "hkbDampingModifier::unk80 offset");
static_assert(offsetof(hkbDampingModifier, unk90) == 0x90, "hkbDampingModifier::unk90 offset");
static_assert(offsetof(hkbDampingModifier, unkA0) == 0xa0, "hkbDampingModifier::unkA0 offset");
static_assert(offsetof(hkbDampingModifier, unkB0) == 0xb0, "hkbDampingModifier::unkB0 offset");
static_assert(sizeof(hkbDampingModifier) == 0xc0, "hkbDampingModifier size");
