// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through BSFixedString.h, community declarations and Address Library names; through BSTArray.h, community declarations; through NiPointer.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing, except the inline NiRefObject destructor, which is treated as adapted; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x871700 CombatBehaviorResource::~CombatBehaviorResource
// CI hash: 0x871700 ??1CombatBehaviorResource@@UEAA@XZ
// Adapted bodies: NiRefObject::~NiRefObject, in the header
#include "CombatBehaviorResource_871700.h"

// The controller no longer lists this resource.
CombatBehaviorResource::~CombatBehaviorResource()
{
    controller->RemoveResource(this);
}
