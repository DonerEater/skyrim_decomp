// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through BSFixedString.h, community declarations and Address Library names; through BSTArray.h, community declarations; through NiPointer.h, community declarations and sibling sources; through CombatBehaviorResource_871700.h, community declarations and CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing, except the inline NiRefObject destructor, which is treated as adapted; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x872810 CombatBehaviorResource::`scalar deleting destructor'
// CI hash: 0x872810 ??_GCombatBehaviorResource@@UEAAPEAXI@Z
// Adapted bodies: NiRefObject::~NiRefObject, in the included header
#include "CombatBehaviorResource_872810.h"

// The controller no longer lists this resource.
CombatBehaviorResource::~CombatBehaviorResource()
{
    controller->RemoveResource(this);
}
