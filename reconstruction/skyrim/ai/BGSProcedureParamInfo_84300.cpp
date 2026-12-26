// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map, through BGSProcedureParamInfo.h; the merged header that declares Data_181cae8).
// Code origin: written from the pinned image listing after the merged unit of 0x84a10 (skyrim/ai/BGSProcedureParamInfo_84a10), which has the same form.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x84300 kProcedureSandboxParamTypes (initializer)
// CI hash: 0x84300 ??__EkProcedureSandboxParamTypes@@YAXXZ
// Adapted bodies: the compared body, from skyrim/ai/BGSProcedureParamInfo_84a10; the parameters, their types and the names differ.
#include "BGSProcedureParamInfo_84300.h"

// The parameters a Sandbox package procedure takes, each with the checker of its data type.
const BGSProcedureParamInfo kProcedureSandboxParamTypes[11] = {
    { Data_181cae8, QInstanceS<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>(), true },
    { s_paramName_18cf180, QInstanceS_45ee70(), true },
    { s_paramName_18cf190, QInstanceS_45ee70(), true },
    { s_paramName_18cf1a0, QInstanceS_45ee70(), true },
    { s_paramName_18cf1b8, QInstanceS_45ee70(), true },
    { s_paramName_18cf1d0, QInstanceS_45ee70(), true },
    { s_paramName_18cf1e0, QInstanceS_45ee70(), true },
    { s_paramName_18cf1f0, QInstanceS_45ee70(), false },
    { s_paramName_18c2a24, QInstanceS_468030(), false },
    { s_paramName_18cf208, QInstanceS_45ee70(), false },
    { s_paramName_18cf220, QInstanceS_468030(), false },
};
