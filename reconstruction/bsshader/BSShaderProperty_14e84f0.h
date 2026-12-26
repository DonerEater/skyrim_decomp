// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: declaration after the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_c_o2.cpp:718 (the declaration of BSShaderProperty::ProcessLODFeature)
// BSShaderProperty: EXE_RTTI
// BSShaderProperty::ProcessLODFeature, a_currentLod, a_previousLod, a_end, a_lastRenderPassState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

// Only the static helper is declared; the object itself is laid out in BSShaderProperty.h.
class BSShaderProperty
{
public:
    // Whether a feature that ends at one level of detail is still drawn.
    static bool ProcessLODFeature(float a_currentLod, float a_previousLod, float a_end, std::int32_t& a_lastRenderPassState);  // compared: 0x14e84f0
};
