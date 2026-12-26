// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, tesv-2013-map symbols, sibling sources; bscore/AutoMemContext.h and skyrim_shared/world/ImageSpaceModifierInstance.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none in this unit; the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier::Apply: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name of the compared function
// 0x2a3940 ImageSpaceModifierInstanceForm::Trigger
// CI hash: 0x2a3940 ?Trigger@ImageSpaceModifierInstanceForm@@SAPEAV1@PEAVTESImageSpaceModifier@@MPEAVNiAVObject@@@Z
#include "TESImageSpaceModifier_2a3940.h"

// Starts a new instance of the given modifier and appends it to the active list.
ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm::Trigger(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target)
{
    AutoMemContext context(0x21);
    ImageSpaceModifierInstanceForm* instance = nullptr;
    if (a_imod) {
        instance = new ImageSpaceModifierInstanceForm(a_imod, g_defaultIModDuration, a_strength, a_target);
        NiPointer<ImageSpaceModifierInstance> spInstance(instance);
        g_TES->modifiers.AddTail(spInstance);
    }
    return instance;
}
