// Source exposure: mixed (the executable's run-time type information; community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xfaa420 / 0xfaa6f0 (reconstruction/gamebryo/niparticle/NiPSysColorModifier_faa420.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x108cc30 bhkBlendCollisionObject_108cc30::CreateObject
// CI hash: 0x108cc30 ?CreateObject@bhkBlendCollisionObject_108cc30@@SAPEAVNiObject@@XZ
// AutoMemContext: from bscore/AutoMemContext.h, which labels it
// Adapted bodies: none.
#include "bhkBlendCollisionObject_108cc30.h"

#include "bscore/AutoMemContext.h"

// Creates an empty object, charged to the memory context of blended collision.
NiObject* bhkBlendCollisionObject_108cc30::CreateObject()
{
    AutoMemContext context(0x45);
    return new bhkBlendCollisionObject_108cc30;
}
