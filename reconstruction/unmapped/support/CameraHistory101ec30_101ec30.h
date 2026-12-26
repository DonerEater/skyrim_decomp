// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CameraHistory101ec30, CameraState101ec30, Advance, a_other, Matrix101ec30, Point101ec30, a_state, currentMatrix, currentPosition, nextMatrix, nextPosition, previousMatrix, previousPosition, rows, unk000, unk1C0, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct Matrix101ec30
{
    __m128 rows[4];  // 00
};

struct Point101ec30
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    // Copies the three coordinates one by one.
    Point101ec30& operator=(const Point101ec30& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
};

// What changes between two frames of a camera.
struct CameraState101ec30
{
    std::uint8_t  unk000[0x100];     // 000
    Matrix101ec30 currentMatrix;     // 100
    Matrix101ec30 nextMatrix;        // 140
    Matrix101ec30 previousMatrix;    // 180
    std::uint8_t  unk1C0[0xA0];      // 1C0
    Point101ec30  nextPosition;      // 260
    Point101ec30  currentPosition;   // 26C
    Point101ec30  previousPosition;  // 278
};
static_assert(offsetof(CameraState101ec30, previousPosition) == 0x278, "CameraState101ec30::previousPosition offset");

class CameraHistory101ec30
{
public:
    // Moves the matrices and positions of a camera on by one step.
    void Advance(CameraState101ec30* a_state);  // compared: 0x101ec30
};
