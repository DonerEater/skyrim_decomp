// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_c_f4.cpp:214
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:11126
// Adapted bodies: TESObjectREFR::SetMarkerReserved from the cited Fallout 4 sibling
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ff520 TESObjectREFR::SetMarkerReserved
#include "TESObjectREFR_2ff520.h"

// Reserves one of the reference's markers for an actor or frees it; fails when another actor uses the marker and overwriting is not allowed.
bool TESObjectREFR::SetMarkerReserved(std::uint32_t aiMarkerIndex, Actor* apActor, bool abVal, bool abAllowOverwriting)
{
    bool result = true;
    BSWriteLockGuard guard(extraList._lock);
    AddChange(ChangeFlags::kGameOnlyExtra);
    if (apActor && abVal) {
        const ExtraUsedMarkers* const used = static_cast<ExtraUsedMarkers*>(extraList.GetByType(ExtraDataType::kUsedMarkers));
        if (used) {
            const ActorRefPtr user(used->GetMarkerUser(aiMarkerIndex));
            result = !(user && user.get() != apActor && !abAllowOverwriting);
        }
    }
    if (result) {
        ExtraReservedMarkers* reserved = static_cast<ExtraReservedMarkers*>(extraList.GetByType(ExtraDataType::kReservedMarkers));
        if (abVal && !reserved) {
            reserved = new ExtraReservedMarkers;
            extraList.Add(reserved);
        }
        if (reserved) {
            reserved->SetMarkerReserved(aiMarkerIndex, apActor, abVal);
        }
    }
    return result;
}
