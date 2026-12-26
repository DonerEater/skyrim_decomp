// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after the merged GFxEditTextCharacter::Functiond94160 (thirdparty/scaleform/GFxEditTextCharacter_d94160.cpp) and the classes of thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h (MIT), which names the units, the CommonLibSSE-NG declarations and the CrashLogger PDB names they follow.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd7ef0 GFxButtonCharacter::Functiondd7ef0
// CI hash: 0xdd7ef0 ?Functiondd7ef0@GFxButtonCharacter@@QEAAPEAVButtonScriptObjectdd7ef0@@XZ
// Adapted bodies: GFxButtonCharacter::Functiondd7ef0 from GFxEditTextCharacter::Functiond94160 (thirdparty/scaleform/GFxEditTextCharacter_d94160.cpp, MIT); ButtonScriptObjectdd7ef0 from TextScriptObjectd94160 and ButtonObjectRefdd7ef0 from ScriptObjectRefd94160 (thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h, MIT).
#include "GFxButtonCharacter_dd7ef0.h"

// Returns the script object kept at 0x148; when there is none, first creates it with the character's own __proto__.
ButtonScriptObjectdd7ef0* GFxButtonCharacter::Functiondd7ef0()
{
    if (!unk148.object) {
        unk148.Adopt(new (this) ButtonScriptObjectdd7ef0(this));
    }
    return unk148.object;
}
