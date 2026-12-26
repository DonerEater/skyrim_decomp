// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiLightDimmerController_f7ef20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTreadTransfInterpolator, BSBlendTreadTransfInterpolator: EXE_RTTI
// StoreSingleValue, BlendValues: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fCurrLerp: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk18, delta, a_time, a_interpTarget, a_value: GUESS(low)
#pragma once

#include "gamebryo/nianimation/NiBlendInterpolator_f6d060.h"

// Moves a tread along its loop; only the part it reads is declared.
class BSTreadTransfInterpolator : public NiInterpolator
{
public:
    std::uint8_t unk18[0x10];  // 18
    float        delta;        // 28
};
static_assert(offsetof(BSTreadTransfInterpolator, delta) == 0x28, "BSTreadTransfInterpolator::delta offset");

// Adds up how far the blended treads moved and keeps the place in the loop between 0 and 1.
class BSBlendTreadTransfInterpolator : public NiBlendInterpolator
{
public:
    bool Update1(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value) override;

    bool StoreSingleValue(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value);
    bool BlendValues(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value);

    float fCurrLerp;  // 48
};
static_assert(offsetof(BSBlendTreadTransfInterpolator, fCurrLerp) == 0x48, "BSBlendTreadTransfInterpolator::fCurrLerp offset");
