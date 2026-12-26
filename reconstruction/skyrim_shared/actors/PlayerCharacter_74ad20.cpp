// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74ad20 PlayerCharacter_74ad20::Function74ad20
// Adapted bodies: none.
#include "PlayerCharacter_74ad20.h"

// For the reference held in the global, act on the stored target and set a flag; for any other, send an event to the sinks.
void PlayerCharacter_74ad20::Function74ad20(TESObjectREFR_74ad20* a_ref)
{
    if (a_ref == g_unk_3230778) {
        RefrPointer17ebe0 target(targetHandle);
        if (target) {
            Function74b720(target.get(), unk938, false);
        }
        flagsBE8 |= kFlagBE8_80;
    } else {
        Event_74ad20 event(a_ref);
        sinks.Dispatch(event);
    }
}
