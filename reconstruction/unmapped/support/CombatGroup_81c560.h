// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// CombatGroup_81c560: GUESS(low) STANDIN; partial view of CombatGroup (skyrim/ai/combat/CombatGroup_819730.h), which lacks these functions
// NiPoint3_81c560: GUESS(low) STANDIN; partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h), whose default constructor this code does not follow
// corners: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// ComputeTotalBoundingSphere, SqrLength, x, y, z, apCorners, abFlag, arCenter, p, s, ax, ay, az: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Function81c560, Function81c650: GUESS(low); names chosen here, bodies adapted from the file named in the .cpp
// Function81c850, Function81ca00: GUESS(low)
#pragma once

// A point or vector of three floats that starts out as zero.
struct NiPoint3_81c560
{
    // Sets all three parts to zero.
    NiPoint3_81c560() : x(0.0f), y(0.0f), z(0.0f)
    {}
    // Takes the three parts.
    NiPoint3_81c560(float ax, float ay, float az) : x(ax), y(ay), z(az)
    {}
    // Copies the three parts.
    NiPoint3_81c560(const NiPoint3_81c560& p) : x(p.x), y(p.y), z(p.z)
    {}
    // Copies the three parts.
    NiPoint3_81c560& operator=(const NiPoint3_81c560& p)
    {
        x = p.x;
        y = p.y;
        z = p.z;
        return *this;
    }
    // Returns the sum.
    NiPoint3_81c560 operator+(const NiPoint3_81c560& p) const
    {
        return NiPoint3_81c560(x + p.x, y + p.y, z + p.z);
    }
    // Returns the difference.
    NiPoint3_81c560 operator-(const NiPoint3_81c560& p) const
    {
        return NiPoint3_81c560(x - p.x, y - p.y, z - p.z);
    }
    // Returns the vector scaled by s.
    NiPoint3_81c560 operator*(float s) const
    {
        return NiPoint3_81c560(x * s, y * s, z * s);
    }
    // Returns the squared length.
    float SqrLength() const
    {
        return x * x + y * y + z * z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_81c560) == 0xC, "NiPoint3_81c560 size");

// Partial view of CombatGroup: the functions that bound it.
struct CombatGroup_81c560
{
    float Function81c560(NiPoint3_81c560& arCenter) const;
    float Function81c650(NiPoint3_81c560& arCenter) const;
    float ComputeTotalBoundingSphere(NiPoint3_81c560& arCenter) const;
    void Function81c850(NiPoint3_81c560* apCorners, bool abFlag) const;  // Not reconstructed here; guess: fills the corners of a bounding box
    void Function81ca00(NiPoint3_81c560* apCorners, bool abFlag) const;  // Not reconstructed here; guess: fills the corners of a second bounding box
};
