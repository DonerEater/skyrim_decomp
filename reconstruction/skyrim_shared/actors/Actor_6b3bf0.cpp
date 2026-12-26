// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b3bf0 Actor::WornArmorChanged_14060CFD0
// Adapted bodies: none
#include "Actor_6b3bf0.h"

void Actor::WornArmorChanged_14060CFD0(TESForm* a_changedItem)
{
    if (a_changedItem) {
        const BSTSmartPointer<BipedAnim>& biped = GetBiped2();
        if (biped) {
            GetActorBase()->Function3c43b0(this, biped, a_changedItem);
        }
    }
}
