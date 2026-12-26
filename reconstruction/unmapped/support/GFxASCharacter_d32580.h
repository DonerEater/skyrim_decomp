// Source exposure: mixed (CrashLogger PDB names; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxASCharacter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GMatrix2D: declared in thirdparty/scaleform/GMatrix2D.h, labelled there
// EnsureGeometry, ReadGeometry, StoreGeometry, geometry, Geometry_d32580, x, y, scaleX, scaleY, rotation, matrix, z, scaleZ, rotationX, rotationY, a_geometry, unk00: GUESS(low); the fields follow the record of thirdparty/scaleform/GFxASCharacter_d375c0.h
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GMatrix2D.h"

// Place, size in percent and angles of a character as the script sees them.
struct Geometry_d32580
{
    Geometry_d32580()
    {
        matrix.SetIdentity();
        x = 0;
        y = 0;
        scaleX = scaleY = scaleZ = 100.0;
        rotation = rotationX = rotationY = 0.0;
        z = 0.0;
    }

    std::int32_t x;          // 00
    std::int32_t y;          // 04
    double       scaleX;     // 08
    double       scaleY;     // 10
    double       rotation;   // 18
    GMatrix2D    matrix;     // 20
    double       z;          // 38
    double       scaleZ;     // 40
    double       rotationX;  // 48
    double       rotationY;  // 50
};
static_assert(offsetof(Geometry_d32580, matrix) == 0x20, "Geometry_d32580::matrix offset");
static_assert(sizeof(Geometry_d32580) == 0x58, "Geometry_d32580 size");

class GFxASCharacter
{
public:
    void EnsureGeometry();  // compared: 0xd32580

    const Geometry_d32580& ReadGeometry(Geometry_d32580& a_geometry);  // callee at 0xd33ab0
    void StoreGeometry(const Geometry_d32580& a_geometry);             // callee at 0xd375c0

    std::uint8_t     unk00[0xD8];  // 00
    Geometry_d32580* geometry;     // D8
};
static_assert(offsetof(GFxASCharacter, geometry) == 0xD8, "GFxASCharacter::geometry offset");
