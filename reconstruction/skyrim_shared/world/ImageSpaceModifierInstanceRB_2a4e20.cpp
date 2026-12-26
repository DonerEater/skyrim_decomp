// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, 2013 map symbols, FO4 PDB hints, sibling sources).
// Code origin: reconstructed from the pinned image listing; the creator follows the merged TESImageSpaceModifier::Apply in reconstruction/skyrim_shared/world/TESImageSpaceModifier_2a3940.cpp.
// Adapted bodies: the creator follows TESImageSpaceModifier::Apply (0x2a3940, merged, MIT header); the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a4e20 ImageSpaceModifierInstanceRB::Function2a4e20
// CI hash: 0x2a4e20 ?Function2a4e20@ImageSpaceModifierInstanceRB@@SAPEAV1@MMMMMPEAVNiAVObject@@M@Z
#include "ImageSpaceModifierInstanceRB_2a4e20.h"

// Starts a radial blur instance with a target and a zero centre point and appends it to the active list.
ImageSpaceModifierInstanceRB* ImageSpaceModifierInstanceRB::Function2a4e20(float a_strength, float a_rampUp, float a_start,
                                                                           float a_rampDown, float a_downStart, NiAVObject* a_target,
                                                                           float a_duration)
{
    AutoMemContext context(kImageSpaceContext);
    ImageSpaceModifierInstanceRB* instance = new ImageSpaceModifierInstanceRB(
        a_strength, g_defaultIModDuration, a_target, a_duration, a_rampUp, a_start, a_rampDown, a_downStart, NiPoint2{0.0f, 0.0f});
    NiPointer<ImageSpaceModifierInstance> spInstance(instance);
    g_TES->modifiers.AddTail(spInstance);
    return instance;
}
