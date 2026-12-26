// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function866bb0, Point_866bb0, Object_866bb0, VTable_866bb0, Normalize_866bb0, HeadingOf_866bb0: GUESS(low)
#pragma once

#include <cstdint>

struct Point_866bb0 {
    float x;
    float y;
    float z;

    Point_866bb0() = default;
    Point_866bb0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_866bb0 operator-(const Point_866bb0& other) const
    {
        return Point_866bb0(x - other.x, y - other.y, z - other.z);
    }
};

struct Object_866bb0;

struct VTable_866bb0 {
    std::uint8_t unk000[0x520];
    float (*getHeading)(Object_866bb0* object, bool raw);
};

struct Object_866bb0 {
    VTable_866bb0* vtable;
    std::uint8_t unk008[0x54 - 0x08];
    Point_866bb0 position;
    std::uint8_t unk060[0x160 - 0x60];
    void* unk160;
};

float Normalize_866bb0(Point_866bb0& vector);
float HeadingOf_866bb0(const Point_866bb0& vector);

float Function866bb0(Object_866bb0* source, Object_866bb0* target, std::uint32_t& status);
