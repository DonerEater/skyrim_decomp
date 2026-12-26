// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Holder_f7af60::Functionf7af60.
// o: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Destroy, object, pos, index, x, y, z, refCount, p: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Refd_f7af60, Holder_f7af60, Vec3_f7af60: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk00, unk28, Unk_00, Holder_f7af60::Functionf7af60: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>
#include <intrin.h>

// What the code uses of Vec3: x, y and z.
struct Vec3_f7af60
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_f7af60) == 0xC, "Vec3_f7af60 size");

// What the code uses of Refd: refCount.
class Refd_f7af60
{
public:
    virtual void Unk_00();  // 00
    virtual void Destroy();  // 01

    long refCount;  // 08
};

// What the code uses of Holder: object, pos and index; the unknown members only keep the places.
struct Holder_f7af60
{
    void Functionf7af60(const Vec3_f7af60* p);

    std::uint64_t unk00[4];  // 00
    Refd_f7af60*  object;    // 20
    std::uint64_t unk28;     // 28
    Vec3_f7af60   pos;       // 30
    std::uint32_t index;     // 3C
};
