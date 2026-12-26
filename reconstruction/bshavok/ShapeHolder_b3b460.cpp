// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb3b460 ShapeHolder_b3b460::CanUseFastPath
// Adapted bodies: none
#include "ShapeHolder_b3b460.h"

// Checks whether the attached shape is eligible based on type and child shape count.
HkBool_b3b460 ShapeHolder_b3b460::CanUseFastPath() const
{
    if (shape == nullptr) {
        return HkBool_b3b460(false);
    }

    bool ok = true;
    if (shape->type == 9) {
        if (shape->container.GetNumChildShapes() > 100) {
            ok = false;
        }
    }
    if (shape->type == 0x18) {
        if (shape->container.GetNumChildShapes() > 100) {
            ok = false;
        }
    }
    if (shape->type == 7) {
        if (shape->container.GetNumChildShapes() > 100) {
            ok = false;
        }
    }
    if (shape->type == 0xF) {
        ok = false;
    }
    return HkBool_b3b460(ok);
}
