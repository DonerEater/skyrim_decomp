// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionf958a0.
// Functionf958a0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// key, previous, next, previousInterval, nextInterval, before, after, plusBias, minusBias, plusContinuity, minusContinuity, invTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TCBPositionKey_f958a0, CurveVector_f958a0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// position, tension, continuity, bias, incoming, outgoing, x, y, z, other, result, scale, a, b, c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// unk00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of CurveVector: x, y and z.
struct CurveVector_f958a0
{
    // Builds a vector from three numbers.
    CurveVector_f958a0(float a, float b, float c) : x(a), y(b), z(c)
    {}
    // Copies the three numbers.
    CurveVector_f958a0(const CurveVector_f958a0& other) : x(other.x), y(other.y), z(other.z)
    {}
    // Copies the three numbers from the other vector.
    CurveVector_f958a0& operator=(const CurveVector_f958a0& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    // Adds the other vector to this one.
    CurveVector_f958a0& operator+=(const CurveVector_f958a0& other)
    {
        x += other.x;
        y += other.y;
        z += other.z;
        return *this;
    }
    // Returns the difference of the two vectors.
    CurveVector_f958a0 operator-(const CurveVector_f958a0& other) const
    {
        return CurveVector_f958a0(x - other.x, y - other.y, z - other.z);
    }
    // Returns the sum of the two vectors.
    CurveVector_f958a0 operator+(const CurveVector_f958a0& other) const
    {
        CurveVector_f958a0 result = *this;
        result += other;
        return result;
    }
    // Returns this vector times the number.
    CurveVector_f958a0 operator*(float scale) const
    {
        return CurveVector_f958a0(scale * x, scale * y, scale * z);
    }
    // Multiplies this vector by the number.
    CurveVector_f958a0& operator*=(float scale)
    {
        x *= scale;
        y *= scale;
        z *= scale;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(CurveVector_f958a0) == 0xC, "CurveVector_f958a0 size");

// What the code uses of TCBPositionKey: position, tension, continuity and others; the unknown members only keep the places.
struct TCBPositionKey_f958a0
{
    std::uint32_t      unk00;       // 00
    CurveVector_f958a0 position;    // 04
    float              tension;     // 10
    float              continuity;  // 14
    float              bias;        // 18
    CurveVector_f958a0 incoming;    // 1C
    CurveVector_f958a0 outgoing;    // 28
};

// Computes the key's incoming and outgoing tangents from its neighbours, its tension, continuity and bias, and scales each by twice its interval's share of the two intervals.
void Functionf958a0(TCBPositionKey_f958a0* key, const CurveVector_f958a0& previous, const CurveVector_f958a0& next, float previousInterval, float nextInterval);
