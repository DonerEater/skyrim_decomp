// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151dd60 BSGrassShaderProperty::~BSGrassShaderProperty
// CI hash: 0x151dd60 ??_GBSGrassShaderProperty@@UEAAPEAXI@Z
// 0x151d8c0 BSGrassShaderProperty::~BSGrassShaderProperty
// CI hash: 0x151d8c0 ??1BSGrassShaderProperty@@UEAA@XZ
// Adapted bodies: none
#include "BSGrassShaderProperty_151dd60.h"

// The extra pass list is emptied before the members are destroyed.
BSGrassShaderProperty::~BSGrassShaderProperty()
{
    unk1C0.Clear();
}
