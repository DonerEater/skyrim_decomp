// Source exposure: mixed (community headers, sibling decompilation code through FreeFunction_1517920.h; CrashLogger PDB names and layouts through NiAVObject.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShaderFlagCullRequest, kExemptFlag, kWeaponBloodFlag, kClearBlendModes, HasFlag, a_shader, a_flag, a_geometry, shader, shaderFlag, show, a_object, a_visitor: GUESS(low)
#pragma once

#include "FreeFunction_1517920.h"

// The walk's visitor: hides or shows every shape whose shader has a given flag, and marks the shapes that are left
// as blood on a weapon.
struct ShaderFlagCullRequest
{
    // Bits of the shader flags, by number.
    static const std::uint32_t kExemptFlag = 35;
    static const std::uint32_t kWeaponBloodFlag = 49;

    // Clears the bits that choose the two modes of alpha blending.
    static const std::uint16_t kClearBlendModes = 0xFE01;

    static bool HasFlag(const BSShaderProperty* a_shader, std::uint32_t a_flag) { return (a_shader->flags & (1ull << a_flag)) > 0; }

    BSVisitControl operator()(BSGeometry* a_geometry) const
    {
        BSShaderProperty* const shader = a_geometry->shaderProperty;
        if (shader && HasFlag(shader, shaderFlag) && !HasFlag(shader, kExemptFlag)) {
            if (!show) {
                a_geometry->flags |= kHidden;
            } else {
                a_geometry->flags &= ~kHidden;
            }
            shader->SetFlags(static_cast<EShaderPropertyFlag8>(kWeaponBloodFlag), true);
            NiAlphaProperty* const alpha = a_geometry->alphaProperty;
            if (alpha && shader->GetRTTI() == &BSLightingShaderProperty::rtti) {
                alpha->alphaFlags &= kClearBlendModes;
            }
        }
        return BSVisitControl::kContinue;
    }

    std::uint32_t shaderFlag;  // 00
    bool          show;        // 04
};

extern template BSVisitControl TraverseScenegraphGeometries<ShaderFlagCullRequest>(NiAVObject* a_object, ShaderFlagCullRequest& a_visitor);  // compared: 0x1517730
