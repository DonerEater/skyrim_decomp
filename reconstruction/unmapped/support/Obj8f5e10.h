// Source exposure: mixed (the image's run-time type information; class layouts and names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeCameraState: EXE_RTTI
// TESCameraState, PlayerInputHandler, NiPoint3: declared and labelled in the included header
// translation, rotation, zUpDown, verticalDirection, useRunSpeed, lockToZPlane, x, y: CRASHLOGGER_PDB(59818@2026.10.24)
// Point2_8f5e10: GUESS(low) STANDIN; stands for the two-float point type of the CrashLogger layout
// The virtual functions other than the destructors are left out.
// Obj8f5e10: GUESS(low); the unit's name
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj8f46b0.h"

struct Point2_8f5e10
{
    float x;  // 0
    float y;  // 4
};

class FreeCameraState : public TESCameraState, public PlayerInputHandler
{
public:
    ~FreeCameraState() override;  // compared: 0x8f5e10

    NiPoint3      translation;        // 30
    Point2_8f5e10 rotation;           // 3C
    Point2_8f5e10 zUpDown;            // 44
    std::int16_t  verticalDirection;  // 4C
    bool          useRunSpeed;        // 4E
    bool          lockToZPlane;       // 4F
};
static_assert(sizeof(FreeCameraState) == 0x50, "the size its deleting destructor passes to the delete");

// Names the unit; the function is a member of FreeCameraState above.
struct Obj8f5e10
{
};
