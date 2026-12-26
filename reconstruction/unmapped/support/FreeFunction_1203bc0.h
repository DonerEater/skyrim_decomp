// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1203bc0, Sub_1203bc0, Obj_1203bc0, ExpectedId_1203bc0, Point2_1203bc0, position, unk08, x, y, a, b, length: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

class __declspec(novtable) Sub_1203bc0
{
public:
    virtual void Slot00();
    virtual std::int32_t GetId();  // 01 (+0x08)
};

// Two coordinates.
struct Point2_1203bc0
{
    // Stores the two coordinates.
    Point2_1203bc0(float a, float b) : x(a), y(b)
    {}
    // Difference of two points.
    Point2_1203bc0 operator-(const Point2_1203bc0& b) const
    {
        return Point2_1203bc0(x - b.x, y - b.y);
    }
    // Distance from the origin.
    float length() const
    {
        return sqrtf(x * x + y * y);
    }

    float x;  // 00
    float y;  // 04
};

struct Obj_1203bc0
{
    Point2_1203bc0 position;   // 00
    std::uint32_t  unk08[10];  // 08
    Sub_1203bc0* sub30;        // 30
};
static_assert(offsetof(Obj_1203bc0, sub30) == 0x30, "Obj_1203bc0::sub30 offset");

std::int32_t ExpectedId_1203bc0();

bool Function1203bc0(Obj_1203bc0* a_obj);  // compared: 0x1203bc0
