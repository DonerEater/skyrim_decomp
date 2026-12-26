// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCapsuleShape, bhkBoxShape, bhkConvexVerticesShape: EXE_RTTI
// sInstanceCount: GUESS(low); as in the merged bhkSphereShape_1089e70.h
// ConvexShapeBase1089e70: from bshavok/bhkSphereShape_1089e70.h, labelled there
#pragma once

#include <cstdint>

#include "bhkSphereShape_1089e70.h"

// The game's side of a capsule: a line with a radius.
class bhkCapsuleShape : public ConvexShapeBase1089e70
{
public:
    bhkCapsuleShape();  // compared: 0x1089080
    ~bhkCapsuleShape() override;

    static std::int32_t sInstanceCount;
};
static_assert(sizeof(bhkCapsuleShape) == 0x28, "bhkCapsuleShape size");

// The game's side of a box.
class bhkBoxShape : public ConvexShapeBase1089e70
{
public:
    bhkBoxShape();  // compared: 0x1089910
    ~bhkBoxShape() override;

    static std::int32_t sInstanceCount;
};
static_assert(sizeof(bhkBoxShape) == 0x28, "bhkBoxShape size");

// The game's side of a convex shape that is given by its corners.
class bhkConvexVerticesShape : public ConvexShapeBase1089e70
{
public:
    bhkConvexVerticesShape();  // compared: 0x10af580
    ~bhkConvexVerticesShape() override;

    static std::int32_t sInstanceCount;
};
static_assert(sizeof(bhkConvexVerticesShape) == 0x28, "bhkConvexVerticesShape size");
