// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSTArray.h and BSExtraData_185420.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18efd0 ExtraDismemberedLimbs::`scalar deleting destructor'
// CI hash: 0x18efd0 ??_GExtraDismemberedLimbs@@UEAAPEAXI@Z
// Adapted bodies: none
#include "ExtraDismemberedLimbs_18efd0.h"

// The limb records are owned here.
ExtraDismemberedLimbs::~ExtraDismemberedLimbs()
{
    for (std::uint32_t i = 0; i < dismemberedLimbs.size; ++i) {
        DismemberedLimb** const records = static_cast<DismemberedLimb**>(dismemberedLimbs.data);
        delete records[i];
    }
}
