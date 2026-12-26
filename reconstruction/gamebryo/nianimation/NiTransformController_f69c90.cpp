// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; Fallout 4 symbol-file names through MemoryManager.h).
// Code origin: written from the pinned image listing; the class views follow the merged NiColorExtraDataController_f7c300.h (gamebryo/nianimation, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf69c90 NiTransformController::CreateBlendInterpolator
// CI hash: 0xf69c90 ?CreateBlendInterpolator@NiTransformController@@QEBAPEAVNiBlendInterpolator@@G_N0ME@Z
// Adapted bodies: the plain branch of CreateBlendInterpolator and NiRefObject::operator new, after the merged gamebryo/nianimation/NiColorExtraDataController_f7c300.cpp and .h (MIT)
#include "NiTransformController_f69c90.h"

// Creates the interpolator that blends transforms, or the one that also accumulates them. The index is not used.
NiBlendInterpolator* NiTransformController::CreateBlendInterpolator(std::uint16_t, bool a_managerControlled, bool a_accumulateAnimations, float a_weightThreshold, std::uint8_t a_arraySize) const
{
    if (a_accumulateAnimations) {
        return new NiBlendAccumTransformInterpolator(a_managerControlled, a_weightThreshold, a_arraySize);
    }
    return new NiBlendTransformInterpolator(a_managerControlled, a_weightThreshold, a_arraySize);
}
