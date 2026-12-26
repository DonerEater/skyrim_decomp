// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map, through BGSProcedureParamInfo.h).
// Code origin: written from the pinned image listing after the merged unit of 0x84a10 (skyrim/ai/BGSProcedureParamInfo_84a10), which has the same form.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x83390 kProcedureFollowToParamTypes (initializer)
// CI hash: 0x83390 ??__EkProcedureFollowToParamTypes@@YAXXZ
// Adapted bodies: the compared body, from skyrim/ai/BGSProcedureParamInfo_84a10; the parameters, their types and the names differ.
#include "BGSProcedureParamInfo_83390.h"

// The parameters a FollowTo package procedure takes, each with the checker of its data type.
const BGSProcedureParamInfo kProcedureFollowToParamTypes[7] = {
    { s_paramName_182d074, QInstanceS_472ad0(), true },
    { s_paramName_18cbd20, QInstanceS<IPackageDataAIWorldLocationHandle, BGSPackageDataRef>(), false },
    { s_paramName_18cbcc8, QInstanceS_468030(), true },
    { s_paramName_18cbcd8, QInstanceS_468030(), true },
    { s_paramName_18cbce8, QInstanceS_45ee70(), true },
    { s_paramName_18ca7a8, QInstanceS_45ee70(), false },
    { s_paramName_18cbcf8, QInstanceS_45ee70(), false },
};
