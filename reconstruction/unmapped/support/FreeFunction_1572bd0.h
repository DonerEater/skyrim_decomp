// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the call has the form of the merged FreeFunction_1572c60.
// SPDX-License-Identifier: CC0-1.0
// BSShapeConstructor, BSArrowConstructor: EXE_RTTI STANDIN
// BSShapeConstructor::~BSShapeConstructor: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1572bd0, Function1572e80, Point1572bd0, x, y, z, scale, direction, a_context, a_start, a_end, a_scale, a_arg5, a_arg6, a_shape, a_direction, a_rhs, a_x, a_y, a_z, operator-: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point1572bd0
{
    Point1572bd0(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {}
    Point1572bd0(const Point1572bd0& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    Point1572bd0 operator-(const Point1572bd0& a_rhs) const { return Point1572bd0(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Builds the geometry of a debug shape.
class BSShapeConstructor
{
public:
    virtual ~BSShapeConstructor();  // callee at 0x158fb70, declared only
};

class BSArrowConstructor : public BSShapeConstructor
{
public:
    BSArrowConstructor(float a_scale, const Point1572bd0& a_direction) :
        scale(a_scale),
        direction(a_direction)
    {}

    float        scale;      // 08
    Point1572bd0 direction;  // 0C
};
static_assert(offsetof(BSArrowConstructor, direction) == 0xC, "direction offset");
static_assert(sizeof(BSArrowConstructor) == 0x18, "BSArrowConstructor size");

void Function1572e80(void* a_context, BSShapeConstructor* a_shape, const Point1572bd0* a_start, void* a_arg5, void* a_arg6);  // callee at 0x1572e80, declared only

void Function1572bd0(void* a_context, const Point1572bd0* a_start, const Point1572bd0* a_end, float a_scale, void* a_arg5, void* a_arg6);  // compared: 0x1572bd0
