// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the manager follows ImageSpaceManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceManager_14edb70, effects: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the class ImageSpaceManager, declared again because the merged declarations bring effect classes of their own
// BSImagespaceShader_14edb70: EXE_RTTI STANDIN; the class BSImagespaceShader with its two bases, declared again because the merged declarations leave out the shader slot called here
// ReloadAllShaders, unk00, unk120, kFirstShader, kShaderCount, kLastReloaded: GUESS(low)
// BSShader, ReloadShaders: from bsshader/BSShader_1579050.h, which labels them; ImageSpaceEffect, NiTPrimitiveArray: from skyrim/magic/ImageSpaceEffect.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1579050.h"
#include "skyrim/magic/ImageSpaceEffect.h"

// A shader that is also an image space effect.
class BSImagespaceShader_14edb70 : public BSShader, public ImageSpaceEffect
{
public:
    std::uint8_t unk120[0x88];  // 120
};
static_assert(sizeof(BSImagespaceShader_14edb70) == 0x1A8, "BSImagespaceShader size");

// A partial view: only the list of effects.
class ImageSpaceManager_14edb70
{
public:
    void ReloadAllShaders();  // compared: 0x14edb70

    // guess: where the effects that are shaders start in the list, and how many there are
    static constexpr std::uint32_t kFirstShader = 34;
    static constexpr std::uint32_t kShaderCount = 125;
    // guess: a shader among the first effects that is handled after the others
    static constexpr std::uint32_t kLastReloaded = 2;

    std::uint8_t                        unk00[0x20];  // 00
    NiTPrimitiveArray<ImageSpaceEffect*> effects;     // 20
};
static_assert(offsetof(ImageSpaceManager_14edb70, effects) == 0x20, "effects offset");
