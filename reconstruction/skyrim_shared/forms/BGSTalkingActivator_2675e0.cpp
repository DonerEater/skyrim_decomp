// Source exposure: mixed (community declarations; CrashLogger PDB names; the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2675e0 BGSTalkingActivator::dtor_deleting
// CI hash: 0x2675e0 ??_GBGSTalkingActivator@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSTalkingActivator_2675e0.h"

// Clears the form data before the base destructors run.
BGSTalkingActivator::~BGSTalkingActivator()
{
    ClearData();
}
