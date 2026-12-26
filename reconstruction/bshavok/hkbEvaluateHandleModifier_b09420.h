// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEvaluateHandleModifier: EXE_RTTI
// unk50, unk60, unk70, unk80, unk84, unk88, unk8C, unk90, a_other: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbClosestLocalFrameCollector_b279a0.h"

class hkbEvaluateHandleModifier : public hkbModifier
{
public:
    hkbEvaluateHandleModifier();
    hkbEvaluateHandleModifier(const hkbEvaluateHandleModifier& a_other);
    ~hkbEvaluateHandleModifier() override;

    hkbHandle* unk50;  // 50
    hkVector4  unk60;  // 60
    hkVector4  unk70;  // 70
    hkBool     unk80;  // 80
    float      unk84;  // 84
    float      unk88;  // 88
    hkEnum8    unk8C;  // 8C
    hkbHandle  unk90;  // 90
};
static_assert(sizeof(hkbEvaluateHandleModifier) == 0xC0, "hkbEvaluateHandleModifier size");
