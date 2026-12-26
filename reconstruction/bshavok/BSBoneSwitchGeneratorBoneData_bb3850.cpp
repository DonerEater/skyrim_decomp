// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the constructor follows the merged bshavok/BSBoneSwitchGenerator_bb3060.cpp (CC0-1.0); the class comes from the run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb3850 BSBoneSwitchGeneratorBoneData::BSBoneSwitchGeneratorBoneData
// CI hash: 0xbb3850 ??0BSBoneSwitchGeneratorBoneData@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: BSBoneSwitchGenerator::BSBoneSwitchGenerator from bshavok/BSBoneSwitchGenerator_bb3060.cpp (CC0-1.0)
#include "BSBoneSwitchGeneratorBoneData_bb3850.h"

// The base clears its cache of bindables; the class's own loaded pointers stay as they are.
BSBoneSwitchGeneratorBoneData::BSBoneSwitchGeneratorBoneData(hkFinishLoadedObjectFlag a_flag) :
    hkbBindable(a_flag)
{
}
