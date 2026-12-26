// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf655b0 NiPathInterpolator::ReplacePercentKeys
// CI hash: 0xf655b0 ?ReplacePercentKeys@NiPathInterpolator@@QEAAXPEAVNiFloatKey@@IH@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPathInterpolator_f655b0.h"

// Gives the percent data new keys, creating the data when there is none, and restarts the key search.
void NiPathInterpolator::ReplacePercentKeys(NiFloatKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type)
{
    if (!percentData) {
        percentData = new NiFloatData;
    }
    ReplaceFloatKeys(percentData._ptr, a_keys, a_numKeys, a_type);
    lastPercentIndex = 0;
}
