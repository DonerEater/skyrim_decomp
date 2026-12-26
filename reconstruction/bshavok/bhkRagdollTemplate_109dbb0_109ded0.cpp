// Source exposure: mixed (the executable's run-time type information; community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched BSBoneLODExtraData_fffa90 (reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffa90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x109ded0 bhkRagdollTemplate_109dbb0::CreateStreamObject
// CI hash: 0x109ded0 ?CreateStreamObject@bhkRagdollTemplate_109dbb0@@SAPEAV1@XZ
// AutoMemContext: from bscore/AutoMemContext.h, which labels it
// Adapted bodies: none.
#include "bhkRagdollTemplate_109dbb0_109ded0.h"

#include "bscore/AutoMemContext.h"

// Creates the empty template that a stream fills, with the same name.
bhkRagdollTemplate_109dbb0* bhkRagdollTemplate_109dbb0::CreateStreamObject()
{
    AutoMemContext              context(0x36);
    bhkRagdollTemplate_109dbb0* object = new bhkRagdollTemplate_109dbb0;
    object->SetName(g_fixedString331d820);
    return object;
}
