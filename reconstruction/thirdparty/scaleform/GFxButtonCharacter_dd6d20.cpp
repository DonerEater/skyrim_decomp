// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; Functiondd8b90 follows the merged GFxEditTextCharacter::Functiond94da0 (thirdparty/scaleform/GFxEditTextCharacter_d94da0.cpp, MIT), the array clean-up DestructBackwardd65850 (thirdparty/scaleform/ValueArrayd65850_d65850.h, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd6d20 GFxButtonCharacter::`scalar deleting destructor'
// 0xdd8b90 GFxButtonCharacter::Functiondd8b90
// CI hash: 0xdd6d20 ??_GGFxButtonCharacter@@UEAAPEAXI@Z
// CI hash: 0xdd8b90 ?Functiondd8b90@GFxButtonCharacter@@QEAA_NXZ
// Adapted bodies: GFxButtonCharacter::Functiondd8b90 from GFxEditTextCharacter::Functiond94da0 (thirdparty/scaleform/GFxEditTextCharacter_d94da0.cpp, MIT); ObjectArraydd6d20::DestroyBackward from DestructBackwardd65850 (thirdparty/scaleform/ValueArrayd65850_d65850.h, CC0-1.0).
#include "GFxButtonCharacter_dd6d20.h"

// The compared function is the deleting destructor: it frees the block at 0x118, releases the script object and the objects of
// the array, destroys the base and gives the memory back to the Scaleform heap.
GFxButtonCharacter::GFxButtonCharacter() {}  // emission helper, not compared

// Answers no when Slot04 does. When both 0x60 bits of flagsE8 are clear, a value that the __proto__ object gives for a fixed
// name decides, and without such a value the answer is yes. Otherwise the answer is yes only when both bits are set.
bool GFxButtonCharacter::Functiondd8b90()
{
    if (!Slot04()) {
        return false;
    }

    if ((flagsE8 & kUnk60) == 0) {
        if (GASObject* const object = __proto__) {
            GASValue value;
            GASEnvironment* const environment = Slot1B();
            GASStringContext* const context = &environment->stringContext;
            const bool found = object->GASObjectInterface_0B(
                context, GASString(context->globalContext->stringManager->Functiond09b20(g_named94da0_1a297b8, 10, 0)), &value);
            if (found && value.type != GASValue::kUndefined && value.type != GASValue::kUnk0A) {
                return value.ToBool(environment);
            }
        }
        return true;
    }
    return (flagsE8 & kUnk60) == kUnk60;
}
