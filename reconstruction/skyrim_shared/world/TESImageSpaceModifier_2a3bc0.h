// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, sibling sources; bscore/AutoMemContext.h and skyrim_shared/world/ImageSpaceModifierInstance.h, labelled there).
// Code origin: original; reconstructed from the pinned image listing.
// Adapted bodies: none in this unit; the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier, NiAVObject, a_strength, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier::ApplyFromMagic: CRASHLOGGER_PDB(59818@2026.10.24)
// a_imod, spInstance, context, alreadyActive, node, inst, instance: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// AddTail, ImageSpaceModifierInstance, ImageSpaceModifierInstanceForm, IsForm, NiPointer, g_TES, g_defaultIModDuration, get, imod, m_item, m_pkNext, modifiers: from skyrim_shared/world/ImageSpaceModifierInstance.h, labelled there
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "ImageSpaceModifierInstance.h"

// The modifier form that an active instance refers to.
class TESImageSpaceModifier
{
public:
    static ImageSpaceModifierInstanceForm* ApplyFromMagic(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target);  // compared: 0x2a3bc0
};
