// Source exposure: mixed (CrashLogger PDB names; community headers; the FNV and Fallout 3 siblings, named by the origin check only, through the included header; the pinned image listing).
// Code origin: original; written from the pinned image listing; the types come from reconstruction/unmapped/support/CombatAnimation_80e320.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5485a0 AnimTrack::GetTranslation
// CI hash: 0x5485a0 ?GetTranslation@AnimTrack@@QEAA_NAEAUNiPoint3@@@Z
// Adapted bodies: none known. The origin check reports the NiPoint3 operators as similar to CommonLibSSE-NG and to the fnv_decomp and f3_decomp files named in the header; those sibling files were not opened while drafting and nothing was adapted from them.
#include "AnimTrack_5485a0.h"

// Writes the weighted sum of the last keys of the entries with a positive weight and keys, with x negated for
// mirrored entries; returns whether any entry counted.
bool AnimTrack::GetTranslation(NiPoint3& a_out)
{
    bool result = false;
    a_out = g_zeroPoint;
    for (std::uint32_t i = 0; i < unk18.size; ++i) {
        if (entries[i].weight <= 0.0f || !entries[i].keys) {
            continue;
        }
        const NiPoint3* last = entries[i].keys->GetLastKey();
        NiPoint3 offset = *last * entries[i].weight;
        if (entries[i].mirrored) {
            offset.x = -offset.x;
        }
        a_out += offset;
        result = true;
    }
    return result;
}
