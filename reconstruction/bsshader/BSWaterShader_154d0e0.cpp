// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, through the included header too; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154d0e0 BSWaterShader::~BSWaterShader
// CI hash: 0x154d0e0 ??1BSWaterShader@@UEAA@XZ
// Adapted bodies: none.
#include "BSWaterShader_154d0e0.h"

// Forgets the one object of this class, then hands over to BSShader.
BSWaterShader::~BSWaterShader()
{
    g_BSWaterShaderInstance = nullptr;
}
