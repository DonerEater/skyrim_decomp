// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf41b30.
// duration, normal, constant, velocity, a, firstTime, firstPoint, lastTime, lastPoint, startTime, endTime, interval, aStartPosition, aStart, bStartPosition, bStart, aEndPosition, aEnd, bEndPosition, bEnd, haveFirstContact, fraction, end, time, point, savedTime, savedPoint, motion: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// dot, x, y, z, b, s, rhs: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// SweepPoint_f41b30: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Functionf41b30: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

// What the code uses of SweepPoint: x, y and z.
struct SweepPoint_f41b30
{
    // Copies x, y and z from rhs.
    SweepPoint_f41b30(const SweepPoint_f41b30& rhs) : x(rhs.x), y(rhs.y), z(rhs.z)
    {}
    // Copies x, y and z from b and returns the object.
    SweepPoint_f41b30& operator=(const SweepPoint_f41b30& b)
    {
        x = b.x;
        y = b.y;
        z = b.z;
        return *this;
    }
    // Returns the dot product with b.
    float dot(const SweepPoint_f41b30& b) const
    {
        return x * b.x + y * b.y + z * b.z;
    }
    // Multiplies x, y and z by s.
    void operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
    }
    // Adds x, y and z of b to this point.
    void operator+=(const SweepPoint_f41b30& b)
    {
        x += b.x;
        y += b.y;
        z += b.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(SweepPoint_f41b30) == 0xC, "SweepPoint_f41b30 size");

// Finds where the segment from a to b, moving by velocity for the time duration, meets the plane given by normal and constant, by testing the segment at the start, the paths of a and b and the segment at the end. Returns 0 and writes nothing when none of these reaches the plane; otherwise returns 1 and writes first and last contact times and points, the same ones when only one is found, and ends at once when a tested segment or path lies in the plane.
int Functionf41b30(float duration, const SweepPoint_f41b30& normal, float constant, const SweepPoint_f41b30& velocity, const SweepPoint_f41b30& a,
                   const SweepPoint_f41b30& b, float& firstTime, SweepPoint_f41b30& firstPoint, float& lastTime, SweepPoint_f41b30& lastPoint);
