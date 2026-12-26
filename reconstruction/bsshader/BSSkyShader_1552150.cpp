// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, through the included header too; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1552150 BSSkyShader::~BSSkyShader
// CI hash: 0x1552150 ??1BSSkyShader@@UEAA@XZ
// Adapted bodies: none.
#include "BSSkyShader_1552150.h"

// Forgets the one object of this class, then hands over to BSShader.
BSSkyShader::~BSSkyShader()
{
    g_skyShader = nullptr;
}
