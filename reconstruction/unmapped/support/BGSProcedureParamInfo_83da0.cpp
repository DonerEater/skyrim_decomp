// Source exposure: mixed (2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the table is adapted from the Fallout 4 decompilation, its rows read from the pinned image listing; the type checks come from the merged skyrim/ai/NullPathBuilderTracker_45ee70.h
// SPDX-License-Identifier: CC0-1.0
// 0x83da0 kProcedureOrbitParamTypes (its initialiser at program start)
// CI hash: 0x83da0 ??__EkProcedureOrbitParamTypes@@YAXXZ
// Adapted bodies: the initialiser of kProcedureOrbitParamTypes from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142a50000_d_o2.cpp:1296 (CC0-1.0)
// kProcedureOrbitParamTypes: SYMBOLS(tesv-2013-map)
// kTargetLocationName_1804190, kInnerRadiusName_18ce0b0, kOuterRadiusName_18ce0c0, kHeightName_18cd0b0: GUESS(low)
#include "BGSProcedureParamInfo_83da0.h"

// The parameters' display names.
extern const char kTargetLocationName_1804190[];
extern const char kInnerRadiusName_18ce0b0[];
extern const char kOuterRadiusName_18ce0c0[];
extern const char kHeightName_18cd0b0[];

// The parameters the orbit procedure takes.
const BGSProcedureParamInfo kProcedureOrbitParamTypes[4] = {
    {kTargetLocationName_1804190, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), true},
    {kInnerRadiusName_18ce0b0, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true},
    {kOuterRadiusName_18ce0c0, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true},
    {kHeightName_18cd0b0, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>>(), true},
};
