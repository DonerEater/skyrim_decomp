// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the layout follows the pinned image listing; RemoveAll of the list follows the merged bscore/BSSimpleList_17b860.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x183bd0 ExtraWaterLightRefs::~ExtraWaterLightRefs
// CI hash: 0x183bd0 ??1ExtraWaterLightRefs@@UEAA@XZ
// Adapted bodies: ExtraWaterLightRefs::~ExtraWaterLightRefs from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_b_o2.cpp:363 (CC0-1.0)
#include "ExtraWaterLightRefs_183bd0.h"

// Empties the list of lights; the list then runs the same step again when it is destroyed itself.
ExtraWaterLightRefs::~ExtraWaterLightRefs()
{
    refs.RemoveAll();
}
