// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiLightDimmerController_f7ef20.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSingleInterpController, NiLightColorController: EXE_RTTI
// GetAmbient: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_data, lightFlags, g_color331d6f0: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_c_o2.cpp:187
// Adapted bodies: NiLightColorController::GetAmbient
#pragma once

#include "gamebryo/nianimation/NiLightDimmerController_f7ef20.h"

class NiSingleInterpController : public NiTimeController
{
public:
    NiInterpolator* interpolator;  // 48
};
static_assert(sizeof(NiSingleInterpController) == 0x50, "NiSingleInterpController size");

// Animates the ambient or the diffuse colour of a light.
class NiLightColorController : public NiSingleInterpController
{
public:
    void Update(const NiUpdateData& a_data) override;

    bool GetAmbient() const { return (lightFlags & 1) != 0; }

    std::uint16_t lightFlags;  // 50
};
static_assert(offsetof(NiLightColorController, lightFlags) == 0x50, "NiLightColorController::lightFlags offset");

extern const NiColor g_color331d6f0;
