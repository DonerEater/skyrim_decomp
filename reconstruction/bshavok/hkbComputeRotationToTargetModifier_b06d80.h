// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xb06ba0 (bshavok/hkbComputeRotationFromAxisAngleModifier_b06ba0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// hkbComputeRotationToTargetModifier: EXE_RTTI STANDIN; the class of the table that the constructor stores, only the members it writes are typed
// Declared again here: the merged hkbComputeRotationToTargetModifier_b06e40.h has only the copy constructor.
// g_vector19ba670, g_vector19ba810, unk50, unk60, unk70, unk80, unk90, unkA0, unkB0: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: the constructor follows merged 0xb06ba0 (bshavok/hkbComputeRotationFromAxisAngleModifier_b06ba0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

extern const hkVector4 g_vector19ba670;
extern const hkVector4 g_vector19ba810;

class hkbComputeRotationToTargetModifier : public hkbModifier
{
public:
    hkbComputeRotationToTargetModifier();
    // Declared only: the table needs it, and its body is another function.
    ~hkbComputeRotationToTargetModifier() override;

    hkVector4 unk50;  // 50
    hkVector4 unk60;  // 60
    hkVector4 unk70;  // 70
    hkVector4 unk80;  // 80
    hkVector4 unk90;  // 90
    hkVector4 unkA0;  // A0
    hkBool    unkB0;  // B0
};
static_assert(offsetof(hkbComputeRotationToTargetModifier, unk50) == 0x50, "hkbComputeRotationToTargetModifier::unk50 offset");
static_assert(offsetof(hkbComputeRotationToTargetModifier, unk60) == 0x60, "hkbComputeRotationToTargetModifier::unk60 offset");
static_assert(offsetof(hkbComputeRotationToTargetModifier, unk70) == 0x70, "hkbComputeRotationToTargetModifier::unk70 offset");
static_assert(offsetof(hkbComputeRotationToTargetModifier, unk80) == 0x80, "hkbComputeRotationToTargetModifier::unk80 offset");
static_assert(offsetof(hkbComputeRotationToTargetModifier, unk90) == 0x90, "hkbComputeRotationToTargetModifier::unk90 offset");
static_assert(offsetof(hkbComputeRotationToTargetModifier, unkA0) == 0xa0, "hkbComputeRotationToTargetModifier::unkA0 offset");
static_assert(offsetof(hkbComputeRotationToTargetModifier, unkB0) == 0xb0, "hkbComputeRotationToTargetModifier::unkB0 offset");
static_assert(sizeof(hkbComputeRotationToTargetModifier) == 0xc0, "hkbComputeRotationToTargetModifier size");
