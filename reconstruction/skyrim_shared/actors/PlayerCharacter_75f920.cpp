// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75f920 PlayerCharacter_75f920::Function75f920
// Adapted bodies: none.
#include "PlayerCharacter_75f920.h"

// Hands the default entries to this reference's item changes and, unless told to skip, refills them from the defaults.
void PlayerCharacter_75f920::Function75f920(bool a_skip)
{
    Changes_75f920* const changes = extraList.GetChanges_164c20();
    if (void* const arg = unk728->unk70) {
        changes->Helper_23b240(g_ref_3230778, arg, nullptr, true, false);
    }
    if (a_skip) {
        return;
    }
    Ref_75f920* const other = unk728->unk78;
    if (!other) {
        return;
    }
    changes->Helper_2381a0();
    changes->Helper_23b540(g_ref_3230778, other);
    if (Changes_75f920* const otherChanges = other->extraList.GetChanges_164c20()) {
        otherChanges->Helper_23b5c0(g_ref_3230778->GetBase_69dcd0());
    }
    changes->Helper_22c310(g_form_31df2b0, nullptr, 1, nullptr);
    if (Outfit_75f920* const outfit = unk728->unk88) {
        changes->Helper_233f90(outfit, GetBase_69dcd0()->actorData.GetLevel_1dd3b0());
        changes->Helper_233fd0(outfit, this);
    }
}
