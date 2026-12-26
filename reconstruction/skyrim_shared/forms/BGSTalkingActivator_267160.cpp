// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through BSFixedString.h, community declarations and Address Library names; through BGSTalkingActivator_2670d0.h, community declarations and CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x267160 BGSTalkingActivator::~BGSTalkingActivator
// CI hash: 0x267160 ??1BGSTalkingActivator@@UEAA@XZ
// Adapted bodies: none
#include "BGSTalkingActivator_267160.h"

// Clears the data the activator base holds; the base destructor does the rest.
BGSTalkingActivator::~BGSTalkingActivator()
{
    ClearData();
}
