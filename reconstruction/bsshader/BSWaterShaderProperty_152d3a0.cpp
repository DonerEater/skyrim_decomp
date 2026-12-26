// Source exposure: mixed (type names in the pinned image; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x152d3a0 BSWaterShaderProperty_152d3a0::HasVertexColors
// Adapted bodies: none
#include "BSWaterShaderProperty_152d3a0.h"

// Tells whether the vertices of the shape have a color.
bool BSWaterShaderProperty_152d3a0::HasVertexColors(const BSGeometry_152d3a0* a_geometry) const
{
    return a_geometry->GetAttributeOffset(BSGeometry_152d3a0::kColor) != 0;
}
