// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xb19180 (bshavok/hkbTransformVectorModifier_b19180), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacterControllerModifier: EXE_RTTI STANDIN; the class of the table that the constructor stores, only the members it writes are typed
// Declared again here: the merged hkbCharacterControllerModifier_addcc0.h stands on the loaded-object hkbNode.h and has no members.
// g_vector19ba670, unk50, unk60, unk64, unk68, unk6C, unk70, unk80, unk81, unk82, unk83, unk84, unk85, unk90, unkA0, unkA4: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: the constructor follows merged 0xb19180 (bshavok/hkbTransformVectorModifier_b19180).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

extern const hkVector4 g_vector19ba670;

class hkbCharacterControllerModifier : public hkbModifier
{
public:
    hkbCharacterControllerModifier();
    // Declared only: the table needs it, and its body is another function.
    ~hkbCharacterControllerModifier() override;

    hkVector4    unk50;  // 50
    float        unk60;  // 60
    float        unk64;  // 64
    float        unk68;  // 68
    std::int32_t unk6C;  // 6C
    hkVector4    unk70;  // 70
    hkBool       unk80;  // 80
    hkBool       unk81;  // 81
    hkBool       unk82;  // 82
    hkBool       unk83;  // 83
    hkBool       unk84;  // 84
    hkBool       unk85;  // 85
    hkVector4    unk90;  // 90
    float        unkA0;  // A0
    hkBool       unkA4;  // A4
};
static_assert(offsetof(hkbCharacterControllerModifier, unk50) == 0x50, "hkbCharacterControllerModifier::unk50 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk60) == 0x60, "hkbCharacterControllerModifier::unk60 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk64) == 0x64, "hkbCharacterControllerModifier::unk64 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk68) == 0x68, "hkbCharacterControllerModifier::unk68 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk6C) == 0x6c, "hkbCharacterControllerModifier::unk6C offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk70) == 0x70, "hkbCharacterControllerModifier::unk70 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk80) == 0x80, "hkbCharacterControllerModifier::unk80 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk81) == 0x81, "hkbCharacterControllerModifier::unk81 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk82) == 0x82, "hkbCharacterControllerModifier::unk82 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk83) == 0x83, "hkbCharacterControllerModifier::unk83 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk84) == 0x84, "hkbCharacterControllerModifier::unk84 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk85) == 0x85, "hkbCharacterControllerModifier::unk85 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unk90) == 0x90, "hkbCharacterControllerModifier::unk90 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unkA0) == 0xa0, "hkbCharacterControllerModifier::unkA0 offset");
static_assert(offsetof(hkbCharacterControllerModifier, unkA4) == 0xa4, "hkbCharacterControllerModifier::unkA4 offset");
static_assert(sizeof(hkbCharacterControllerModifier) == 0xb0, "hkbCharacterControllerModifier size");
