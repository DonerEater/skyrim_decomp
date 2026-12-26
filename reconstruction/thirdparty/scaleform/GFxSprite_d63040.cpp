// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, after its twin GFxEditTextCharacter_d94da0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd63040 GFxSprite::IsFocusEnabled
// Adapted bodies: none
#include "GFxSprite_d63040.h"

// Returns whether the sprite accepts keyboard focus, checking the prototype's "focusEnabled" property when unset.
bool GFxSprite::IsFocusEnabled()
{
    if (focusEnabled == 0) {
        if (__proto__ != nullptr) {
            GASObject* const        object = __proto__;
            GASValue                value;
            GASStringContext* const context = &environment.stringContext;
            GASStringManager* const mgr = context->globalContext->stringManager;
            const bool              found = object->GASObjectInterface_0B(
                context, GASString(mgr->Functiond09b20(g_focusEnabledName, 12, 0)), &value);
            if (found && value.type != GASValue::kUndefined && value.type != GASValue::kUnk0A) {
                return value.ToBool(&environment);
            }
        }
        return Functiond5b700();
    }

    if (focusEnabled == 2) {
        return Functiond5b700();
    }

    return focusEnabled == 1;
}
