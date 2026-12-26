// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, through the included header too; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSUtilityShader: EXE_RTTI
// currentTechnique, currentTechniqueMask: CRASHLOGGER_PDB(59818@2026.10.24)
// g_BSUtilityShaderInstance: GUESS(low)
#pragma once

#include "BSShader_1578a30.h"

class BSUtilityShader : public BSShader
{
public:
    virtual ~BSUtilityShader();

    std::uint32_t currentTechnique;      // 90
    std::uint32_t currentTechniqueMask;  // 94
};
static_assert(sizeof(BSUtilityShader) == 0x98, "the size its deleting destructor passes to the delete");

extern BSUtilityShader* g_BSUtilityShaderInstance;  // the one object of this class
