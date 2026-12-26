// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map, through BGSProcedureParamInfo.h).
// Code origin: written from the pinned image listing after the merged unit of 0x84a10 (skyrim/ai/BGSProcedureParamInfo_84a10), which has the same form; the checker declaration and its comment are those of skyrim/ai/BGSProcedureParamInfo_84300.h of pull request 4494 at d533b974b4 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from skyrim/ai/BGSProcedureParamInfo_84a10; the parameters, their types and the names differ.
// kProcedureFollowToParamTypes: EXE_RTTI; the template argument of the BGSProcedureTyped class whose function at 0x472a30 reads this table
// BGSPackageDataFloat: EXE_RTTI
// QInstanceS_468030: GUESS(low); named after the address, like the three in BGSProcedureParamInfo.h
// s_paramName_182d074, s_paramName_18cbd20, s_paramName_18cbcc8, s_paramName_18cbcd8, s_paramName_18cbce8, s_paramName_18ca7a8, s_paramName_18cbcf8: GUESS(low)
#pragma once

#include "BGSProcedureParamInfo.h"

class BGSPackageDataFloat;

// The checker for number parameters, called out of line by the parameter tables.
const BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>* QInstanceS_468030();

// Parameter names, defined elsewhere in the image.
extern const char s_paramName_182d074[];
extern const char s_paramName_18cbd20[];
extern const char s_paramName_18cbcc8[];
extern const char s_paramName_18cbcd8[];
extern const char s_paramName_18cbce8[];
extern const char s_paramName_18ca7a8[];
extern const char s_paramName_18cbcf8[];

extern const BGSProcedureParamInfo kProcedureFollowToParamTypes[7];
