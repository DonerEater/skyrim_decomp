// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESWeather::InitializeData follows the merged unit for 0x309230; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x307dc0 TESWeather::TESWeather
// CI hash: 0x307dc0 ??0TESWeather@@QEAA@XZ
// Adapted bodies: TESWeather::InitializeData from the merged unit for 0x309230 (skyrim_shared/forms/TESWeather_309230)
#include "TESWeather_307dc0.h"

// Builds the base and the members, sets the form type and gives the record its defaults.
TESWeather::TESWeather()
{
    formType = kWeatherFormType;
    InitializeData();
}
