// Source exposure: mixed (the image's run-time type information; names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaRaycastInterface, hkbDefaultRaycastInterface: EXE_RTTI
// hkpWorld: CRASHLOGGER_PDB(59818@2026.10.24)
// world, a_world, minGroundSlope: GUESS(low); castRay (0xb2a690) casts in the world and drops hits whose surface faces up less than the threshold
// The virtual functions other than the destructors are left out.
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there; stands for hkReferencedObject
// Objb2a650: GUESS(low); the unit's name
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObjectInlineView.h"

class hkpWorld;

class hkaRaycastInterface
{
public:
    virtual ~hkaRaycastInterface() {}
};

class hkbDefaultRaycastInterface : public hkReferencedObjectInlineView, public hkaRaycastInterface
{
public:
    explicit hkbDefaultRaycastInterface(hkpWorld* a_world);  // compared: 0xb2a650
    ~hkbDefaultRaycastInterface() override;

    hkpWorld*     world;           // 18
    float         minGroundSlope;  // 20
};
static_assert(sizeof(hkbDefaultRaycastInterface) == 0x28, "hkbDefaultRaycastInterface size");

// Names the unit; the function is a member of hkbDefaultRaycastInterface above.
struct Objb2a650
{
};
