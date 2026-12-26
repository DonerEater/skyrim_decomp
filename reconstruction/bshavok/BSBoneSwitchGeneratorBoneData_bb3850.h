// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the constructor follows the merged bshavok/BSBoneSwitchGenerator_bb3060.cpp (CC0-1.0); the class comes from the run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoneSwitchGeneratorBoneData: STANDIN EXE_RTTI; the class of the table the constructor stores
// BSBoneSwitchGeneratorBoneData::BSBoneSwitchGeneratorBoneData, unk30, unk38, a_flag: GUESS(low)
// hkbBindable, hkFinishLoadedObjectFlag: from bshavok/hkbNode.h, labelled there
// The class is declared again: the merged unmapped/support/BSBoneSwitchGeneratorBoneData_bb3990.h has no loaded-object constructor and cannot stand beside hkbNode.h.
#pragma once

#include <cstddef>

#include "hkbNode.h"

class BSBoneSwitchGeneratorBoneData : public hkbBindable
{
public:
    // Used on an object that was loaded from a file.
    BSBoneSwitchGeneratorBoneData(hkFinishLoadedObjectFlag a_flag);  // compared: 0xbb3850

    void* unk30;  // 30
    void* unk38;  // 38
};
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, unk30) == 0x30, "BSBoneSwitchGeneratorBoneData::unk30 offset");
static_assert(sizeof(BSBoneSwitchGeneratorBoneData) == 0x40, "BSBoneSwitchGeneratorBoneData size");
