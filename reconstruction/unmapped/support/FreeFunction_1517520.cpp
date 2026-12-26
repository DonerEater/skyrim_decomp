// Source exposure: mixed (the pinned image listing; community declarations through FreeFunction_1517920.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x1517520 HasAlphaFlag15
// CI hash: 0x1517520 ?HasAlphaFlag15@@YA_NPEAVBSGeometry@@@Z
// 0x1517550 HasShaderFlag26
// CI hash: 0x1517550 ?HasShaderFlag26@@YA_NPEAVBSGeometry@@@Z
// Adapted bodies: none
#include "FreeFunction_1517520.h"

// Whether the shape has an alpha property with its highest flag set.
bool HasAlphaFlag15(BSGeometry* a_geometry)
{
    NiAlphaProperty* property = a_geometry->alphaProperty;
    return property && static_cast<std::uint8_t>(property->alphaFlags >> 15);
}

// Whether the shape has a shader property with flag 26 set.
bool HasShaderFlag26(BSGeometry* a_geometry)
{
    BSShaderProperty* property = a_geometry->shaderProperty;
    return property && (property->flags & kShaderFlag26) > 0;
}
