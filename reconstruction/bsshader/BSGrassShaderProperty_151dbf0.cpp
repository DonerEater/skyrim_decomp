// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations and sibling game-code names, through bscore/BSTArray_3aa130.h; a 2013 map symbol name, through bscore/BSTArray_52e550.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151dbf0 BSGrassShaderProperty_151dbf0::EnsureScaleCount
// Adapted bodies: none known; the header names a resemblance.
#include "BSGrassShaderProperty_151dbf0.h"

// Grows the scale list to hold at least the given count; new entries start at full scale.
void BSGrassShaderProperty_151dbf0::EnsureScaleCount(std::uint32_t a_count)
{
    if (a_count != 0 && a_count - 1 >= scales.iSize) {
        AppendCopies(scales, a_count - scales.iSize, 1.0f);
    }
}
