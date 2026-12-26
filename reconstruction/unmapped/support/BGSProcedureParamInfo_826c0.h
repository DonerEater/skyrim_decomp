// Source exposure: mixed (2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the table is adapted from the Fallout 4 decompilation, its rows read from the pinned image listing; the type checks come from the merged skyrim/ai/NullPathBuilderTracker_45ee70.h
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142a50000_8_o2.cpp:1510
// Adapted bodies: the initialiser of kProcedureDialogueActivateParamTypes from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142a50000_8_o2.cpp:1510 (CC0-1.0)
// BGSProcedureParamInfo, kProcedureDialogueActivateParamTypes: SYMBOLS(tesv-2013-map)
// name, typeCheck, required: GUESS(low)
#pragma once

#include <cstddef>

#include "../../skyrim/ai/NullPathBuilderTracker_45ee70.h"

// One parameter an AI package procedure takes: its name, the check for its data type and whether it must be given.
struct BGSProcedureParamInfo
{
    const char* name;                        // 00
    const IPackageDataTypeCheck* typeCheck;  // 08
    bool required;                           // 10
};
static_assert(sizeof(BGSProcedureParamInfo) == 0x18, "BGSProcedureParamInfo size");
static_assert(offsetof(BGSProcedureParamInfo, typeCheck) == 0x08, "BGSProcedureParamInfo::typeCheck offset");
static_assert(offsetof(BGSProcedureParamInfo, required) == 0x10, "BGSProcedureParamInfo::required offset");

// The parameters the dialogue activate procedure takes.
extern const BGSProcedureParamInfo kProcedureDialogueActivateParamTypes[3];
