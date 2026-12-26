// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts through BSLightingShaderProperty_151bf00.h; sibling decompilation code, names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGrassShaderProperty: EXE_RTTI
// a_geometry, a_renderMode, a_accumulator, unk1C0, g_shader33d4c30, g_flag20d6812: GUESS(low)
// g_shader33d4c30: the merged BSGrassShaderProperty_151dba0.h declares the same pointer with a type of its own
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSLightingShaderProperty_151bf00.h"

class BSGrassShaderProperty : public BSShaderProperty
{
public:
    RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator) override;  // 2A

    std::uint8_t    unk088[0x138];  // 088
    RenderPassArray unk1C0;         // 1C0, the passes of the shadow map modes
};
static_assert(offsetof(BSGrassShaderProperty, unk1C0) == 0x1C0, "BSGrassShaderProperty::unk1C0 offset");

extern BSShader* g_shader33d4c30;  // 0x33d4c30
extern bool      g_flag20d6812;    // 0x20d6812
