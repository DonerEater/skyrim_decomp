// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1089080 bhkCapsuleShape::bhkCapsuleShape
// 0x1089910 bhkBoxShape::bhkBoxShape
// 0x10af580 bhkConvexVerticesShape::bhkConvexVerticesShape
// Adapted bodies: none.
#include "bhkCapsuleShape_1089080.h"

// Every class in the line counts its living objects.
bhkCapsuleShape::bhkCapsuleShape()
{
    ++sInstanceCount;
}

// Every class in the line counts its living objects.
bhkBoxShape::bhkBoxShape()
{
    ++sInstanceCount;
}

// Every class in the line counts its living objects.
bhkConvexVerticesShape::bhkConvexVerticesShape()
{
    ++sInstanceCount;
}
