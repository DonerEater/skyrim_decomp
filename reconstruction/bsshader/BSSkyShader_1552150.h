// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, through the included header too; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSSkyShader: EXE_RTTI
// g_skyShader: GUESS(low)
#pragma once

#include "BSShader_1578a30.h"

class BSSkyShader : public BSShader
{
public:
    virtual ~BSSkyShader();
};
static_assert(sizeof(BSSkyShader) == 0x90, "the size its deleting destructor passes to the delete");

extern BSSkyShader* g_skyShader;  // the one object of this class
