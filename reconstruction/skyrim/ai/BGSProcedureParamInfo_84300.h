// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map, through BGSProcedureParamInfo.h; the merged header that declares Data_181cae8).
// Code origin: written from the pinned image listing after the merged unit of 0x84a10 (skyrim/ai/BGSProcedureParamInfo_84a10), which has the same form.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from skyrim/ai/BGSProcedureParamInfo_84a10; the parameters, their types and the names differ.
// kProcedureSandboxParamTypes: EXE_RTTI; the template argument of the BGSProcedureTyped class whose function at 0x482e40 reads this table
// BGSPackageDataFloat: EXE_RTTI
// QInstanceS_468030: GUESS(low); named after the address, like the three in BGSProcedureParamInfo.h
// s_paramName_18cf180, s_paramName_18cf190, s_paramName_18cf1a0, s_paramName_18cf1b8, s_paramName_18cf1d0, s_paramName_18cf1e0, s_paramName_18cf1f0, s_paramName_18c2a24, s_paramName_18cf208, s_paramName_18cf220: GUESS(low)
#pragma once

#include "../../leaves/VPtrDispatch1.h"
#include "BGSProcedureParamInfo.h"

class BGSPackageDataFloat;

// The checker for number parameters, called out of line by the parameter tables.
const BGSPackageDataTypeCheck<BGSPackageDataFloat, BGSPackageDataFloat>* QInstanceS_468030();

// Parameter names, defined elsewhere in the image.
extern const char s_paramName_18cf180[];
extern const char s_paramName_18cf190[];
extern const char s_paramName_18cf1a0[];
extern const char s_paramName_18cf1b8[];
extern const char s_paramName_18cf1d0[];
extern const char s_paramName_18cf1e0[];
extern const char s_paramName_18cf1f0[];
extern const char s_paramName_18c2a24[];
extern const char s_paramName_18cf208[];
extern const char s_paramName_18cf220[];

extern const BGSProcedureParamInfo kProcedureSandboxParamTypes[11];
