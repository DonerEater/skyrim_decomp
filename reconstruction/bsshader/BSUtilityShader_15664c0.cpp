// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, through the included header too; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15664c0 BSUtilityShader::~BSUtilityShader
// CI hash: 0x15664c0 ??1BSUtilityShader@@UEAA@XZ
// Adapted bodies: none.
#include "BSUtilityShader_15664c0.h"

// Forgets the one object of this class, then hands over to BSShader.
BSUtilityShader::~BSUtilityShader()
{
    g_BSUtilityShaderInstance = nullptr;
}
