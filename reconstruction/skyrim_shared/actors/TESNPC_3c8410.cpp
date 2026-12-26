// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names and layouts; solved units of this project; the pinned image listing).
// Code origin: adapted from the cited CC0 Fallout: New Vegas body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESNPC::Revert from the cited CC0 sibling.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesnpc.cpp:1679
// TESNPC::Revert: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x3c8410 TESNPC::Revert
#include "TESNPC_3c8410.h"

// Undoes the race, face and gender changes that the save being loaded no longer has, then rebuilds what depends on them.
// A height of zero is set to the default of 1.
void TESNPC::Revert(BGSLoadFormBuffer* a_buf)
{
    TESActorBase::Revert(a_buf);
    std::uint8_t resetFlags = 0;

    if (a_buf->GetOldChangeFlags(ChangeFlags::kRace) && !a_buf->GetChangeFlags(ChangeFlags::kRace) && originalRace) {
        race = originalRace;
        originalRace = nullptr;
        Function3c8e10(0, 0);
        resetFlags = kResetAll;
        SetAttackData(race->attackDataMap);
    }

    if (height == 0.0f) {
        height = 1.0f;
    }

    if (a_buf->GetOldChangeFlags(ChangeFlags::kFace) && !a_buf->GetChangeFlags(ChangeFlags::kFace)) {
        if (headRelatedData) {
            delete headRelatedData;
            headRelatedData = nullptr;
        }
        resetFlags |= kResetHead;
        if (faceData != &g_defaultFaceData209c9d0) {
            delete faceData;
            faceData = &g_defaultFaceData209c9d0;
        }
        Function3c5850();
    }

    if (a_buf->GetOldChangeFlags(ChangeFlags::kGender) && !a_buf->GetChangeFlags(ChangeFlags::kGender)) {
        SetActorBaseFlag(ACTOR_BASE_DATA::kFemale, !IsFemale(), true);
        resetFlags = kResetAll;
    }

    if (resetFlags & kResetHead) {
        Function3c14a0();
    }
    if (resetFlags) {
        Function3b06b0(resetFlags);
    }
}
