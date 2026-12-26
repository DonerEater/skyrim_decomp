// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// NiBox_f42f30: STANDIN GUESS(low); partial view of NiBox: only what the code uses is declared
// NiPoint3_f42f30: STANDIN GUESS(low); partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h): what the code uses
// index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_kCenter, m_akAxis, m_afExtent, x, y, z, other: GUESS(low)
// NiPoint3_f42f30::Differs, p, NiBox_f42f30::IsNotEqual: GUESS(low); names chosen here
#pragma once

#include <cstdint>

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_f42f30
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    // Returns true when a component differs from the same one of p.
    bool Differs(NiPoint3_f42f30 const& p) const
    {
        return x != p.x || y != p.y || z != p.z;
    }
};
static_assert(sizeof(NiPoint3_f42f30) == 0xC, "NiPoint3_f42f30 size");

// What the code uses of NiBox: m_kCenter, m_akAxis and m_afExtent.
struct NiBox_f42f30
{
    // Returns true when the centre, one of the three axes or one of the three extents differs from the other box, false when all are equal.
    bool IsNotEqual(NiBox_f42f30 const* other) const;

    NiPoint3_f42f30 m_kCenter;      // 00
    NiPoint3_f42f30 m_akAxis[3];    // 0C
    float           m_afExtent[3];  // 30
};
