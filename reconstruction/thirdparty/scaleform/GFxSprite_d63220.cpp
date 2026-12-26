// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; solved units of this project).
// Code origin: the script value lookup is adapted from the solved GFxEditTextCharacter::Functiond94da0, the rest of the function is from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd63220 GFxSprite::IsTabable
// Adapted bodies: GFxSprite::IsTabable, whose script value lookup follows the solved GFxEditTextCharacter::Functiond94da0.
#include "GFxSprite_d63220.h"

namespace
{
    constexpr std::uint32_t kNameLength = 10;  // guess: the length of the name that is looked up
}

// Tells whether the tab key can stop at the sprite: two flag bits decide when one of them is set, then a value
// that the prototype object gives for a fixed name, and at last Functiond5b700 or a positive count at 0EC.
bool GFxSprite::IsTabable()
{
    if (!Slot04()) {
        return false;
    }
    if ((flags & kFlags60) == 0) {
        GASObject* const object = __proto__;
        if (object) {
            GASValue          value;
            GASStringContext* context = &environment.stringContext;
            GASStringManager* strings = context->globalContext->stringManager;
            const bool        found = object->GASObjectInterface_0B(
                context, GASString(strings->Functiond09b20(g_named94da0_1a297b8, kNameLength, 0)), &value);
            if (found && value.type != GASValue::kUndefined && value.type != GASValue::kUnk0A) {
                return value.ToBool(&environment);
            }
        }
        return Functiond5b700() || unk0EC > 0;
    }
    return (flags & kFlags60) == kFlags60;
}
