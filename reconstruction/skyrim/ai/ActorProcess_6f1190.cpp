// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f1190 ActorProcess::Function6f1190
// 0x6f2b20 ActorProcess::Function6f2b20
// 0x703260 ActorProcess::Function703260
// CI hash: 0x6f1190 ?Function6f1190@ActorProcess@@QEAAXXZ
// CI hash: 0x6f2b20 ?Function6f2b20@ActorProcess@@QEAA_N_N@Z
// CI hash: 0x703260 ?Function703260@ActorProcess@@QEAAXXZ
// Adapted bodies: none
#include "ActorProcess_6f1190.h"

// Under the middle-high lock, hands the pending request to the animation file manager and forgets it, then drops the
// callback of the high data when there is one. Does nothing without middle-high data.
void ActorProcess::Function6f1190()
{
    if (middleHigh) {
        BSSpinLockGuard guard(middleHigh->unk1E8);
        if (middleHigh->unk1B8->unk60) {
            g_unk31e0b30->Functionbe7920(middleHigh->unk1B8->unk60);
            middleHigh->unk1B8->unk60 = nullptr;
        }
        if (high) {
            high->unk430.Reset();
        }
    }
}

// Tells whether the item types in the two hands differ from the stored pair. With a_always the pair
// counts as changed in any case. The answer is false when there is no middle-high data or the counter at 0x38 of its record is zero.
bool ActorProcess::Function6f2b20(bool a_always)
{
    bool changed = false;
    if (middleHigh) {
        BSSpinLockGuard guard(middleHigh->unk1E8);
        if (middleHigh->unk1B8->unk38 != 0) {
            const std::uint16_t leftType = TESForm::GetEquippedItemTypeId(GetEquippedLeftHand());
            const std::uint16_t rightType = TESForm::GetEquippedItemTypeId(GetEquippedRightHand());
            changed = a_always || leftType != middleHigh->unk304 || rightType != middleHigh->unk306;
        }
    }
    return changed;
}

// Under its lock, sets the pathing location in the high data back to an empty one and clears the word behind it.
void ActorProcess::Function703260()
{
    if (high) {
        BSSpinLockGuard guard(high->unk1D8);
        high->unk1A0 = BSPathingLocation();
        high->unk1D0 = 0;
    }
}
