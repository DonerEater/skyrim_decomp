// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the element follows VectorRecord13ce10 of std/VectorRecord13ce10.h in pull request 4172 at 718529bc42 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Value13eba0, VectorRecord13eba0: STANDIN GUESS(low); layout observed, types of the members unproven; the merged FreeFunction_13bda0.h calls the record Record13bda0 and splits each group of four words into a tag and a point, which these two functions do not fit
// unk00, unk04, unk08, unk0C, unk14, unk24, unk28, unk40, unk48, unk50, a_unk00, a_unk04, a_unk08, a_unk0C, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

// Four floats copied through a user-provided constructor.
struct Value13eba0
{
    // Builds the value from its four parts.
    Value13eba0(float a_unk00, float a_unk04, float a_unk08, float a_unk0C) :
        unk00(a_unk00), unk04(a_unk04), unk08(a_unk08), unk0C(a_unk0C)
    {
    }

    // Copies the four parts. It passes them on together, because a copy reads all four before it writes the first.
    Value13eba0(const Value13eba0& a_other) :
        Value13eba0(a_other.unk00, a_other.unk04, a_other.unk08, a_other.unk0C)
    {
    }

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
static_assert(sizeof(Value13eba0) == 0x10, "Value13eba0 size");

// The element of the vector: two values, a list of pointers and a few plain fields.
struct VectorRecord13eba0
{
    std::uint32_t      unk00;  // 00
    Value13eba0        unk04;  // 04
    Value13eba0        unk14;  // 14
    std::uint32_t      unk24;  // 24
    std::vector<void*> unk28;  // 28
    bool               unk40;  // 40
    void*              unk48;  // 48
    std::uint32_t      unk50;  // 50
};
static_assert(offsetof(VectorRecord13eba0, unk28) == 0x28, "VectorRecord13eba0::unk28 offset");
static_assert(offsetof(VectorRecord13eba0, unk50) == 0x50, "VectorRecord13eba0::unk50 offset");
static_assert(sizeof(VectorRecord13eba0) == 0x58, "VectorRecord13eba0 size");
