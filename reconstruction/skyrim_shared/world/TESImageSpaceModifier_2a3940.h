// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, tesv-2013-map symbols, sibling sources; bscore/AutoMemContext.h and skyrim_shared/world/ImageSpaceModifierInstance.h and skyrim_shared/world/TESImageSpaceModifier.h, labelled there).
// Code origin: original; reconstructed from the pinned image listing.
// Adapted bodies: none in this unit; the shared headers it includes name theirs.
// ImageSpaceModifierInstanceForm::Trigger: class, name and signature from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/I/ImageSpaceModifierInstanceForm.h:22 (MIT); the CrashLogger PDB calls this function TESImageSpaceModifier::Apply
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier, NiAVObject, ImageSpaceModifierInstanceForm::Trigger, a_strength, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb)
// TESImageSpaceModifier::Apply: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name of the compared function
// a_imod, spInstance, context, instance: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// AddTail, ImageSpaceModifierInstance, NiPointer, g_TES, g_defaultIModDuration, modifiers: from skyrim_shared/world/ImageSpaceModifierInstance.h, labelled there
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "ImageSpaceModifierInstance.h"
#include "TESImageSpaceModifier.h"
