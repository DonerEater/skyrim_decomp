// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSParabolicCullingProcess_1587090::Process.
// e: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// BSParabolicCullingProcess_1587090::Process, position, first, second, x, y, z, radius, input, sphere: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// largerExtent_1587090, Extents_1587090, CullSphere_1587090, CullInput_1587090: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// BSParabolicCullingProcess_1587090: STANDIN GUESS(low); partial view of BSParabolicCullingProcess (gamebryo/nimain/BSCullingProcess_152be10.h): what the code uses, at the places it uses
// unk00, unk1C, unk20, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// extents, accept: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; placed as read from the pinned image, where it differs from the sibling
#pragma once

#include <cstdint>

// What the code uses of Extents: first and second.
struct Extents_1587090
{
    float first;   // 00
    float second;  // 04
};
static_assert(sizeof(Extents_1587090) == 0x8, "Extents_1587090 size");

// What the code uses of CullInput: position and extents; the unknown members only keep the places.
struct CullInput_1587090
{
    std::uint64_t   unk00[2];     // 00
    float           position[3];  // 10
    std::uint32_t   unk1C;        // 1C
    std::uint64_t   unk20[5];     // 20
    Extents_1587090 extents;      // 48
};

// What the code uses of CullSphere: x, y, z and radius.
struct CullSphere_1587090
{
    float x;       // 00
    float y;       // 04
    float z;       // 08
    float radius;  // 0C
};
static_assert(sizeof(CullSphere_1587090) == 0x10, "CullSphere_1587090 size");

// Partial view of BSParabolicCullingProcess: its table up to accept, the one entry that is called.
class BSParabolicCullingProcess_1587090
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void accept(const CullSphere_1587090& sphere);  // 1C

    void Process(const CullInput_1587090* input);
};

// Returns the larger of e.first and e.second.
inline float largerExtent_1587090(Extents_1587090 e)
{
    return e.first > e.second ? e.first : e.second;
}
