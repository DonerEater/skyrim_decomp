// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, through the included header too; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSGrassShader: EXE_RTTI
// g_BSGrassShaderInstance: GUESS(low)
#pragma once

#include "BSShader_1578a30.h"

class BSGrassShader : public BSShader
{
public:
    virtual ~BSGrassShader();
};
static_assert(sizeof(BSGrassShader) == 0x90, "the size its deleting destructor passes to the delete");

extern BSGrassShader* g_BSGrassShaderInstance;  // the one object of this class
