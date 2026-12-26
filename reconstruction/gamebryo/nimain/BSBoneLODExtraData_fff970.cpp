// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none in this file; the header names its own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfff970 BSBoneLODExtraData::AddBoneLOD
// CI hash: 0xfff970 ?AddBoneLOD@BSBoneLODExtraData@@QEAAXIAEBVBSFixedString@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSBoneLODExtraData_fff970.h"

// Adds one level of detail with its bone name, in key order.
void BSBoneLODExtraData::AddBoneLOD(std::uint32_t a_key, const BSFixedString& a_name)
{
    lods.InsertSorted(BoneLODEntry(a_key, a_name));
}
