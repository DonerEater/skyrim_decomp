// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb3c790 HkpCollisionDispatcher_b3c790::RegisterDefaultAlternateTypes
// Adapted bodies: none
#include "HkpCollisionDispatcher_b3c790.h"

// Registers the default fallback shape type mappings on the collision dispatcher.
void HkpCollisionDispatcher_b3c790::RegisterDefaultAlternateTypes()
{
    RegisterAlternateShapeType(1, 19);
    RegisterAlternateShapeType(3, 19);
    RegisterAlternateShapeType(4, 19);
    RegisterAlternateShapeType(5, 19);
    RegisterAlternateShapeType(2, 19);
    RegisterAlternateShapeType(6, 19);
    RegisterAlternateShapeType(11, 19);
    RegisterAlternateShapeType(12, 19);
    RegisterAlternateShapeType(21, 19);
    RegisterAlternateShapeType(24, 7);
    RegisterAlternateShapeType(9, 7);
    RegisterAlternateShapeType(14, 7);
    RegisterAlternateShapeType(16, 7);
    RegisterAlternateShapeType(10, 8);
    RegisterAlternateShapeType(17, 8);
    RegisterAlternateShapeType(19, 27);
    RegisterAlternateShapeType(29, 26);
    RegisterAlternateShapeType(13, 26);
}
