// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenkeyframe.cpp:307
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x430b50 BSFaceGenKeyframeExclusive::BlendWith
// Adapted bodies: BSFaceGenKeyframeExclusive::BlendWith follows BSFaceGenKeyframeMultiple::BlendWith (momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenkeyframe.cpp:307, CC0-1.0), for one entry instead of a list;
// BSFaceGenKeyframe::SetType follows the body of that name in the same file
#include "BSFaceGenKeyframeExclusive_430b50.h"

// Fills this keyframe from two others of one kind. With an entry on both sides the first one is used in the first half
// of the blend and the second one in the other half; with one entry that one is faded; without any this one is emptied.
bool BSFaceGenKeyframeExclusive::BlendWith(BSFaceGenKeyframe* a_first, BSFaceGenKeyframe* a_second, float a_blend)
{
    constexpr float kHalf = 0.5f;

    BSFaceGenKeyframeExclusive* const first = a_first && a_first->Unk_0D() ? static_cast<BSFaceGenKeyframeExclusive*>(a_first) : nullptr;
    BSFaceGenKeyframeExclusive* const second = a_second && a_second->Unk_0D() ? static_cast<BSFaceGenKeyframeExclusive*>(a_second) : nullptr;
    if (!first || !second || first->GetType() != second->GetType()) {
        return false;
    }

    float blend;
    if (a_blend < 0.0f) {
        blend = 0.0f;
    } else if (a_blend > 1.0f) {
        blend = 1.0f;
    } else {
        blend = a_blend;
    }

    SetType(first->GetType());

    bool changed;
    if (first->Function4324d0() >= 0 && second->Function4324d0() >= 0) {
        if (blend < kHalf) {
            // NOTE: original: this factor runs from two down to one
            Function432570(first->Function4324d0());
            changed = Function432550(first->Function4324b0() * (1.0f - (blend - kHalf) * 2.0f));
        } else {
            Function432570(second->Function4324d0());
            changed = Function432550(second->Function4324b0() * ((blend - kHalf) * 2.0f));
        }
    } else if (first->Function4324d0() >= 0) {
        Function432570(first->Function4324d0());
        changed = Function432550(first->Function4324b0() * (1.0f - blend));
    } else if (second->Function4324d0() >= 0) {
        Function432570(second->Function4324d0());
        changed = Function432550(second->Function4324b0() * blend);
    } else {
        Function432570(kNoEntry);
        changed = Function432550(0.0f);
    }
    return changed;
}
