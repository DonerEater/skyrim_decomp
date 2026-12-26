// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf65430 NiPathInterpolator_f65430::ReplacePathKeys
// Adapted bodies: none.
#include "NiPathInterpolator_f65430.h"

// Gives the path data new keys, creating the data when there is none. The curve is open unless the last key
// returns to the first position; the cached lengths are marked out of date and the largest curvature is kept.
void NiPathInterpolator_f65430::ReplacePathKeys(PosKey_f65430* a_keys, std::uint32_t a_numKeys, NiAnimationKey::KeyType a_type)
{
    if (!pathData) {
        pathData = new NiPosData;
    }
    ReplacePosKeys(pathData._ptr, a_keys, a_numKeys, a_type);
    const std::uint8_t keySize = NiAnimationKey::GetKeySize(NiAnimationKey::POSKEY, a_type);
    lastPathIdx = 0;

    const PosKey_f65430* last = static_cast<const PosKey_f65430*>(NiAnimationKey::GetKeyAt(a_keys, a_numKeys - 1, keySize));
    if (a_keys->position == last->position) {
        flags &= ~kOpenCurve;
    } else {
        flags |= kOpenCurve;
    }
    flags |= kCVDataNeedsUpdate;
    if (GetConstVelocity()) {
        Functionf66a40();
    }
    const PosCurvatureFunction_f65430 curvature = g_keyCurvatureFunctions331df20[NiAnimationKey::POSKEY * NiAnimationKey::NUMKEYTYPES + a_type];
    maxCurvature = curvature(a_keys, a_numKeys);
}
