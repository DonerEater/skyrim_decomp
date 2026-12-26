// Source exposure: mixed (community declarations; CrashLogger PDB names; executable RTTI, through NiAVObject_4050e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1051d10 Function1051d10
// Adapted bodies: none
#include "FreeFunction_1051d10.h"

// Returns the shape, or the child of a MOPP shape, when it is of one of the four kinds that the header names; otherwise null.
const hkpShape* Function1051d10(const hkpShape* a_shape)
{
    if (a_shape) {
        hkpShapeType kind = a_shape->type;
        if (kind == hkpShapeType::kMOPP) {
            // NOTE: original does not test the child for null
            a_shape = static_cast<const hkpMoppBvTreeShape*>(a_shape)->child.childShape;
            kind = a_shape->type;
        }
        if (kind == kCompressedMesh || kind == kTriangleCollection || kind == kUser0 || kind == kUser1) {
            return a_shape;
        }
    }
    return nullptr;
}
