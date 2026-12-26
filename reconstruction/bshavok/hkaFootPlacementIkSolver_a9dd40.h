// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaFootPlacementIkSolver: EXE_RTTI
// Setup, unk00 to unk70, setup, a_setup, unk90 to unkE0, g_vector19ba670: GUESS(low); offsets from the listing
// hkBool, hkVector4: from hkBool.h and hkVector4.h, hkReferencedObject: from hkbAnimationBindingWithTriggers_af9940.h, labelled there
#pragma once

#include <cstdint>

#include "hkBool.h"
#include "hkVector4.h"
#include "hkbAnimationBindingWithTriggers_af9940.h"

extern const hkVector4 g_vector19ba670;

// Places the foot of one leg on the ground.
class hkaFootPlacementIkSolver : public hkReferencedObject
{
public:
    struct Setup
    {
        hkVector4 unk00;  // 00
        hkVector4 unk10;  // 10
        hkVector4 unk20;  // 20
        hkVector4 unk30;  // 30
        hkVector4 unk40;  // 40
        hkVector4 unk50;  // 50
        hkVector4 unk60;  // 60
        hkVector4 unk70;  // 70
    };

    explicit hkaFootPlacementIkSolver(const Setup& a_setup);

    Setup setup;       // 10
    void* unk90;       // 90
    hkVector4 unkA0;   // A0
    float unkB0;       // B0
    hkBool unkB4;      // B4
    hkVector4 unkC0;   // C0
    hkVector4 unkD0;   // D0
    hkVector4 unkE0;   // E0
};
static_assert(sizeof(hkaFootPlacementIkSolver) == 0xF0, "hkaFootPlacementIkSolver size");
