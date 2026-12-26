// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below and through the included headers).
// Code origin: written from the pinned image listing on the merged stand-ins of the included headers; the base class and the block-array wrapper follow reconstruction/thirdparty/scaleform/Ownere182f0_e182f0.h on contrib/batch-54 (pull request 4096, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe18950 GFxFontDataCompactedGfx::`scalar deleting destructor'
// CI hash: 0xe18950 ??_GGFxFontDataCompactedGfx@@UEAAPEAXI@Z
// 0xe18a10 GFxFontDataCompactedSwf::`scalar deleting destructor'
// CI hash: 0xe18a10 ??_GGFxFontDataCompactedSwf@@UEAAPEAXI@Z
// Adapted bodies: FontDatae18950::~FontDatae18950 and BlockArraye18950::~BlockArraye18950 from reconstruction/thirdparty/scaleform/Ownere182f0_e182f0.h on contrib/batch-54 (pull request 4096, commit 7d97c9fb04, same contributor, MIT); GPtr::~GPtr follows the merged GFxRenderConfig_e77f20.h.
#include "GFxFontDataCompactedGfx_e18950.h"

// Emission helpers, not compared (docs/declaration-kit.md): each empty constructor makes the compiler emit the
// destructor of its class.
// Emission helper: nothing to set up.
GFxFontDataCompactedGfx::GFxFontDataCompactedGfx() {}

// Emission helper: nothing to set up.
GFxFontDataCompactedSwf::GFxFontDataCompactedSwf() {}
