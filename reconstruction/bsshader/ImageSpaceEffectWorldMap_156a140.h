// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers; sibling sources; sibling-build symbol names through the included headers).
// Code origin: written from the pinned image listing; the shape of Setup follows bsshader/ImageSpaceEffectGetHit_1582c10, the inlined steps come from ImageSpaceEffectRefraction_15655b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the inlined steps, declared in reconstruction/bsshader/ImageSpaceEffectRefraction_15655b0.h, which names their sources (MIT; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:7759 (NiTPrimitiveArray::SetSize)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp:205 (similar body: NiTPrimitiveArray::SetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b80000_o2.cpp:3433 (similar body: NiTPrimitiveArray::GetAt)
// ImageSpaceEffect, ImageSpaceManager, ImageSpaceShaderParam, ImageSpaceEffectParam, BSImagespaceShader, Setting: from the included headers, labelled there
// ImageSpaceEffectWorldMap: STANDIN EXE_RTTI; its virtual table holds the compared Setup in slot 2
// ImageSpaceEffectWorldMap::Setup: CRASHLOGGER_PDB(59818@2026.10.24)
// a_manager, param, shader, kTextureCount: GUESS(low)
// g_setting20d91a8: GUESS(low); a setting named by its address
#pragma once

#include "../bsmain/SettingT.h"
#include "ImageSpaceEffectRefraction_15655b0.h"

// The world map effect of the image space. The merged headers of this class do not declare its Setup.
class ImageSpaceEffectWorldMap : public ImageSpaceEffect
{
public:
    static constexpr std::uint32_t kTextureCount = 3;

    void Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam*) override;  // compared: 0x156a140
};
static_assert(sizeof(ImageSpaceEffectWorldMap) == 0x90, "ImageSpaceEffectWorldMap size");

extern Setting g_setting20d91a8;  // selects the world map shader
