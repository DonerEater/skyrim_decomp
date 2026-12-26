// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSMultiBoundOBB, center, size, rotation: CRASHLOGGER_PDB(59818@2026.10.24)
// IsAxisAligned, IsNear, IsUnit, kTolerance, x, y, z, NiPoint3Fd0af0, NiMatrix3Fd0af0, BSMultiBoundOBB::unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct NiPoint3Fd0af0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3Fd0af0
{
    float entry[3][3];  // 00
};

// A partial view: a box with its own axes.
class BSMultiBoundOBB
{
public:
    bool IsAxisAligned() const;  // compared: 0xfd0af0

    std::uint8_t    unk00[0x28];  // 00
    NiPoint3Fd0af0  center;       // 28
    NiPoint3Fd0af0  size;         // 34
    NiMatrix3Fd0af0 rotation;     // 40
};
static_assert(offsetof(BSMultiBoundOBB, rotation) == 0x40, "BSMultiBoundOBB rotation offset");
