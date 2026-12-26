// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, through the included header too; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWaterShader: EXE_RTTI
// unk90, unk94: GUESS(low); only their size is known
// g_BSWaterShaderInstance: GUESS(low)
#pragma once

#include "BSShader_1578a30.h"

class BSWaterShader : public BSShader
{
public:
    virtual ~BSWaterShader();

    std::uint32_t unk90;  // 90
    std::uint32_t unk94;  // 94
};
static_assert(sizeof(BSWaterShader) == 0x98, "the size its deleting destructor passes to the delete");

extern BSWaterShader* g_BSWaterShaderInstance;  // the one object of this class
