// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_1_o2.cpp:590 (similar body: BSMaterialObject::~BSMaterialObject, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1534110 BSMaterialObject::~BSMaterialObject
// CI hash: 0x1534110 ??1BSMaterialObject@@UEAA@XZ
// Adapted bodies: none
#include "BSMaterialObject_1534110.h"

// Lets go of the properties.
BSMaterialObject::~BSMaterialObject()
{
    properties.Clear();
}
