// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing; through BSShader_1578980.h, community declarations and CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShader: EXE_RTTI
// BSWaterShader::SetupTechnique, ::RestoreTechnique, ::SetupMaterial, ::SetupGeometry, ::RestoreGeometry, a_technique, a_material, a_currentPass, a_flags, a_renderFlags, kPOST_ZPREPASS_COPY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSShader declares the functions there
// BSWaterShader::unk90, ::technique: GUESS(low)
// Partial declaration for this unit: BSWaterShader_154d080.h, the header of the constructor's draft, still keeps its own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSShader_1578980.h"

// Draws water surfaces.
class BSWaterShader : public BSShader
{
public:
    bool SetupTechnique(std::uint32_t a_technique) override;                                  // 02
    void RestoreTechnique(std::uint32_t a_technique) override;                                // 03
    void SetupMaterial(const BSShaderMaterial* a_material) override;                          // 04
    void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags) override;          // 06
    void RestoreGeometry(BSRenderPass* a_currentPass, std::uint32_t a_renderFlags) override;  // 07; compared: 0x154f480

    std::uint32_t unk90;      // 90
    std::uint32_t technique;  // 94
};
static_assert(offsetof(BSWaterShader, technique) == 0x94, "BSWaterShader::technique offset");
