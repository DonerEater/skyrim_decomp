// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: FindSweptEdgeContact_f2bf40.
// q, firstStart, firstEnd, secondStart, secondEnd, edge, offset, delta, denominator, t, endDelta, first, second: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// FindSweptEdgeContact_f2bf40, TriangleContactQuery_f2bf40, ContactVector_f2bf40: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// dot, firstVelocity, secondVelocity, relativeVelocity, separatingAxis, time, point, x, y, z, b, s, v, xx, yy, zz: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// g_number20cf200, unk00, unk20, unk40, unk48, unk58, unk190, unk1A0: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cmath>
#include <cstdint>

// What the code uses of ContactVector: x, y and z.
struct ContactVector_f2bf40
{
    // Leaves x, y and z unset.
    ContactVector_f2bf40()
    {}
    // Sets x, y and z from the arguments.
    ContactVector_f2bf40(float xx, float yy, float zz) : x(xx), y(yy), z(zz)
    {}
    // Copies x, y and z from b and returns the object.
    ContactVector_f2bf40& operator=(const ContactVector_f2bf40& b)
    {
        x = b.x;
        y = b.y;
        z = b.z;
        return *this;
    }
    // Returns the sum of this vector and b.
    ContactVector_f2bf40 operator+(const ContactVector_f2bf40& b) const
    {
        ContactVector_f2bf40 v;
        v.x = x + b.x;
        v.y = y + b.y;
        v.z = z + b.z;
        return v;
    }
    // Returns this vector minus b.
    ContactVector_f2bf40 operator-(const ContactVector_f2bf40& b) const
    {
        return ContactVector_f2bf40(x - b.x, y - b.y, z - b.z);
    }
    // Returns this vector times s.
    ContactVector_f2bf40 operator*(float s) const
    {
        ContactVector_f2bf40 v;
        v.x = x * s;
        v.y = y * s;
        v.z = z * s;
        return v;
    }
    // Returns the dot product with b.
    float dot(const ContactVector_f2bf40& b) const
    {
        return x * b.x + y * b.y + z * b.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(ContactVector_f2bf40) == 0xC, "ContactVector_f2bf40 size");

// What the code uses of TriangleContactQuery: firstVelocity, secondVelocity, relativeVelocity and others; the unknown members only keep the places.
struct TriangleContactQuery_f2bf40
{
    std::uint64_t               unk00[3];          // 00
    const ContactVector_f2bf40* firstVelocity;     // 18
    std::uint64_t               unk20[3];          // 20
    const ContactVector_f2bf40* secondVelocity;    // 38
    std::uint64_t               unk40;             // 40
    std::uint32_t               unk48;             // 48
    ContactVector_f2bf40        relativeVelocity;  // 4C
    std::uint64_t               unk58[39];         // 58
    std::uint32_t               unk190;            // 190
    ContactVector_f2bf40        separatingAxis;    // 194
    std::uint64_t               unk1A0[22];        // 1A0
    float                       time;              // 250
    ContactVector_f2bf40        point;             // 254
};

// The size the dot product must exceed to count as not zero; declared only.
extern float g_number20cf200;  // address 0x20cf200

// Writes a contact point of the two moving edges to q->point. When the dot product of the separating axis and the first edge is above g_number20cf200 in size, it is the point on the line of the first edge, moved by its velocity over q->time, where the axis places the second edge's start. In the other case the first edge's dot products with the gap between the starts and the gap between the ends choose: the moved start (starts' product not above the ends') or end of the second edge when the smaller product is 0 or more, and the moved start of the first edge when it is below 0.
void FindSweptEdgeContact_f2bf40(TriangleContactQuery_f2bf40* q, const ContactVector_f2bf40& firstStart, const ContactVector_f2bf40& firstEnd,
                                 const ContactVector_f2bf40& secondStart, const ContactVector_f2bf40& secondEnd);
