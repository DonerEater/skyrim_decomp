// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/Obj813030 (the first four fields); the rest is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj813030, DataA813030, Callee11df5a0: GUESS(low); declared in the included header
// Obj8131c0, Point8131c0: STANDIN GUESS(low); the class is not identified, only that it begins with the fields of Obj813030
// Obj8131c0::Function8131c0, Obj8131c0::Function813630, unk04, unk24, unk30, unk3C, unk48, SetZero, x, y, z, a_source, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj813030.h"

// Three floats, presumably a position or a direction.
struct Point8131c0
{
    // Sets all three to zero.
    void SetZero()
    {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A larger object that begins with the fields of Obj813030.
class Obj8131c0 : public Obj813030
{
public:
    // Fills the object from a_source and returns it, presumably as a constructor.
    Obj8131c0& Function8131c0(DataA813030* a_source);  // compared: 0x8131c0

    // Callee at 0x813630, declared only. The merged FreeFunction_813240.h declares it without the source it reads.
    void Function813630(DataA813030* a_source);

    std::uint32_t unk04[8];  // 04
    Point8131c0  unk24;     // 24
    Point8131c0  unk30;     // 30
    Point8131c0  unk3C;     // 3C
    Point8131c0  unk48;     // 48
};
static_assert(offsetof(Obj8131c0, unk24) == 0x24, "Obj8131c0::unk24 offset");
static_assert(offsetof(Obj8131c0, unk48) == 0x48, "Obj8131c0::unk48 offset");
