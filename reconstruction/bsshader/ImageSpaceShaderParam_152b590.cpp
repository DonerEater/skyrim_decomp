// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class follows the merged ImageSpaceShaderParam_152ae10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152b590 ImageSpaceShaderParam_152b590::`scalar deleting destructor'
// CI hash: 0x152b590 ??_GImageSpaceShaderParam_152b590@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "ImageSpaceShaderParam_152b590.h"

// Frees both groups of shader constants; the texture lists then free their items.
ImageSpaceShaderParam_152b590::~ImageSpaceShaderParam_152b590()
{
    ClearConstantGroup();
}
