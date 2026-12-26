// Source exposure: mixed (2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the table is adapted from the Fallout 4 decompilation, its rows read from the pinned image listing; the type checks come from the merged skyrim/ai/NullPathBuilderTracker_45ee70.h
// SPDX-License-Identifier: CC0-1.0
// 0x826c0 kProcedureDialogueActivateParamTypes (its initialiser at program start)
// CI hash: 0x826c0 ??__EkProcedureDialogueActivateParamTypes@@YAXXZ
// Adapted bodies: the initialiser of kProcedureDialogueActivateParamTypes from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142a50000_8_o2.cpp:1510 (CC0-1.0)
// kProcedureDialogueActivateParamTypes: SYMBOLS(tesv-2013-map)
// kTargetName_182d074, kLocationName_181cae8, kLookAtTargetName_18c99f0: GUESS(low)
#include "BGSProcedureParamInfo_826c0.h"

// The parameters' display names.
extern const char kTargetName_182d074[];
extern const char kLocationName_181cae8[];
extern const char kLookAtTargetName_18c99f0[];

// The parameters the dialogue activate procedure takes.
const BGSProcedureParamInfo kProcedureDialogueActivateParamTypes[3] = {
    {kTargetName_182d074, GetSharedInstance<BGSPackageDataTypeCheck<IAITarget, BGSPackageDataRef>>(), true},
    {kLocationName_181cae8, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), true},
    {kLookAtTargetName_18c99f0, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), true},
};
