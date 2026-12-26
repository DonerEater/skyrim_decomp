// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5f710 hkDataArrayImpl_c5f710::Slot0F
// CI hash: 0xc5f710 ?Slot0F@hkDataArrayImpl_c5f710@@UEAA?AVhkHalf@@H@Z
// Adapted bodies: none.
#include "hkDataArrayImpl_c5f710.h"

// Returns zero for every index: the value that a kind of array without half floats gives, a guess.
hkHalf hkDataArrayImpl_c5f710::Slot0F(std::int32_t)
{
    hkHalf zero;  // hkHalf takes a float only by assignment
    zero = 0.0f;
    return zero;
}
