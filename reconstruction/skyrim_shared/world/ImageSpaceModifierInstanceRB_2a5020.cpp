// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, 2013 map symbols, FO4 PDB hints, sibling sources).
// Code origin: reconstructed from the pinned image listing; the creator and the class views follow skyrim_shared/world/ImageSpaceModifierInstanceRB_2a4e20.h, ImageSpaceModifierInstanceRB_2a4e20.cpp and ImageSpaceModifierInstanceDOF_2a48a0.h of the open pull request 4494 at commit d533b974b4 (same contributor, MIT).
// Adapted bodies: the creator follows Function2a4e20 of that pull request, itself after the merged TESImageSpaceModifier::Apply (0x2a3940, MIT header); the constructor follows the merged 0x2a4ca0 in skyrim_shared/world/ImageSpaceModifierInstanceRB_2a4ca0.cpp (CC0-1.0); the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2a5020 ImageSpaceModifierInstanceRB::Function2a5020
// CI hash: 0x2a5020 ?Function2a5020@ImageSpaceModifierInstanceRB@@SAPEAV1@MMMMMAEBVNiPoint2@@M@Z
#include "ImageSpaceModifierInstanceRB_2a5020.h"

// Starts a radial blur instance without a target, around a given centre point, and appends it to the active list.
ImageSpaceModifierInstanceRB* ImageSpaceModifierInstanceRB::Function2a5020(float a_strength, float a_rampUp, float a_start,
                                                                           float a_rampDown, float a_downStart,
                                                                           const NiPoint2& a_center, float a_duration)
{
    AutoMemContext context(kImageSpaceContext);
    ImageSpaceModifierInstanceRB* instance = new ImageSpaceModifierInstanceRB(
        a_strength, g_defaultIModDuration, nullptr, a_duration, a_rampUp, a_start, a_rampDown, a_downStart, a_center);
    NiPointer<ImageSpaceModifierInstance> spInstance(instance);
    g_TES->modifiers.AddTail(spInstance);
    return instance;
}
