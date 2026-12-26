// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after the merged TextScriptObjectd94160 (thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h, MIT), a view of the same class; that header names the units and declarations it follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd8c7e0 TextScriptObjectd8c7e0::TextScriptObjectd8c7e0
// CI hash: 0xd8c7e0 ??0TextScriptObjectd8c7e0@@QEAA@PEAVGASGlobalContext@@PEAVGFxASCharacter@@@Z
// Adapted bodies: TextScriptObjectd8c7e0::TextScriptObjectd8c7e0 from TextScriptObjectd94160::TextScriptObjectd94160 (thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h, MIT).
#include "TextScriptObjectd8c7e0_d8c7e0.h"

// Makes the script object for a character: it keeps a weak proxy of the character and takes over its __proto__.
TextScriptObjectd8c7e0::TextScriptObjectd8c7e0(GASGlobalContext* a_globalContext, GFxASCharacter* a_character) :
    GASObject(a_globalContext->Acquire()),
    character(a_character)
{
    // NOTE: original reads a_character without a null check here, although the step before allows for a missing character
    GASStringContext* const context = &a_character->GetEnvironment()->stringContext;
    Set__proto__(context, a_character->__proto__);
    unk70 = 0;
}
