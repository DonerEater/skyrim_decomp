// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbLookAtModifier: EXE_RTTI
// unk50, unk60, unk70, unk80, unk90, unkA0, unkA4, unkA8, unkAC, unkB0, unkB4, unkB8, unkBC, unkC0, unkC2, unkC4, unkC5, unkC6, unkD0, unkE0: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbLookAtModifier : public hkbModifier
{
public:
    hkbLookAtModifier();
    ~hkbLookAtModifier() override;

    hkVector4    unk50;  // 50
    hkVector4    unk60;  // 60
    hkVector4    unk70;  // 70
    hkVector4    unk80;  // 80
    hkVector4    unk90;  // 90
    float        unkA0;  // A0
    float        unkA4;  // A4
    float        unkA8;  // A8
    float        unkAC;  // AC
    float        unkB0;  // B0
    float        unkB4;  // B4
    float        unkB8;  // B8
    float        unkBC;  // BC
    std::int16_t unkC0;  // C0
    std::int16_t unkC2;  // C2
    hkBool       unkC4;  // C4
    hkBool       unkC5;  // C5
    hkBool       unkC6;  // C6
    hkVector4    unkD0;  // D0
    float        unkE0;  // E0
};
static_assert(sizeof(hkbLookAtModifier) == 0xF0, "hkbLookAtModifier size");
