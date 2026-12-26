// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names and a sibling source location through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESObjectWEAP::ClearData follows the merged unit for 0x289750; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x289310 TESObjectWEAP::~TESObjectWEAP
// CI hash: 0x289310 ??1TESObjectWEAP@@UEAA@XZ
// Adapted bodies: TESObjectWEAP::ClearData from the merged unit for 0x289750 (unmapped/support/TESObjectWEAP_289750)
#include "TESObjectWEAP_289310.h"

// Clears the weapon's data; the members and the components then release what they own.
TESObjectWEAP::~TESObjectWEAP()
{
    ClearData();
}
