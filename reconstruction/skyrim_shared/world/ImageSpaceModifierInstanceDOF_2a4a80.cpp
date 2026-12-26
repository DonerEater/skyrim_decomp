// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, 2013 map symbols, FO4 PDB hints, sibling sources).
// Code origin: reconstructed from the pinned image listing; the creator follows the merged TESImageSpaceModifier::Apply in reconstruction/skyrim_shared/world/TESImageSpaceModifier_2a3940.cpp.
// Adapted bodies: the creator follows TESImageSpaceModifier::Apply (0x2a3940, merged, MIT header); the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a4a80 ImageSpaceModifierInstanceDOF::Function2a4a80
// CI hash: 0x2a4a80 ?Function2a4a80@ImageSpaceModifierInstanceDOF@@SAPEAV1@PEAVNiAVObject@@W4DepthOfFieldMode@1@MM@Z
#include "ImageSpaceModifierInstanceDOF_2a4a80.h"

// Starts a depth of field instance with a target instead of a distance and range and appends it to the active list.
ImageSpaceModifierInstanceDOF* ImageSpaceModifierInstanceDOF::Function2a4a80(NiAVObject* a_target, DepthOfFieldMode a_mode,
                                                                             float a_strength, float a_duration)
{
    AutoMemContext context(kImageSpaceContext);
    ImageSpaceModifierInstanceDOF* instance =
        new ImageSpaceModifierInstanceDOF(a_strength, g_defaultIModDuration, a_mode, kNoFixedValue, kNoFixedValue, a_target, a_duration);
    NiPointer<ImageSpaceModifierInstance> spInstance(instance);
    g_TES->modifiers.AddTail(spInstance);
    return instance;
}
