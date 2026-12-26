// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction, with the call shape of the twins 0x113bd10 (unmapped/support/Owner113bd10_113bd10) and 0x113be40 (unmapped/support/Owner113be40_113be40).
// SPDX-License-Identifier: CC0-1.0
// Owner113bdc0, Function113bd70, Function113bdc0, Function113be00, Function113bea0, Function113bef0, Function113bf30: GUESS(low) STANDIN; the class is a guess from the place and the shape of the six functions
// Box113bdc0, min, max, Function113c5b0, Function113c800, a_object, a_second, a_box, a_third, a_fourth, a_fifth, a_sixth: GUESS(low); two aligned vectors, by their size probably a bounding box
#pragma once

#include <cstdint>
#include <intrin.h>

// Called but not reconstructed here (0x113c5b0, 0x113c800). Declared again with a fourth parameter of 64 bits, which 0x113bd70 and
// 0x113bea0 pass on; the merged headers of the twins give it 32 bits, and their callers pass only 0.
std::int32_t Function113c5b0(void* a_object, void* a_second, void* a_third, std::int64_t a_fourth, void* a_fifth, std::int32_t a_sixth);
std::int32_t Function113c800(void* a_object, void* a_second, void* a_third, std::int64_t a_fourth, void* a_fifth, std::int32_t a_sixth);

// guess: an axis-aligned bounding box; only its two aligned vectors are seen.
struct Box113bdc0
{
    __m128 min;  // 00
    __m128 max;  // 10
};
static_assert(sizeof(Box113bdc0) == 0x20, "Box113bdc0 size");

// Calls that hand over a copy of the box; each leaves out other arguments and returns 0 for a null object.
class Owner113bdc0
{
public:
    static std::int32_t Function113bd70(void* a_object, const Box113bdc0& a_box, std::int64_t a_fourth);
    static std::int32_t Function113bdc0(void* a_object, const Box113bdc0& a_box, void* a_fifth, std::int32_t a_sixth);
    static std::int32_t Function113be00(void* a_object, const Box113bdc0& a_box, void* a_third);
    static std::int32_t Function113bea0(void* a_object, const Box113bdc0& a_box, std::int64_t a_fourth);
    static std::int32_t Function113bef0(void* a_object, const Box113bdc0& a_box, void* a_fifth, std::int32_t a_sixth);
    static std::int32_t Function113bf30(void* a_object, const Box113bdc0& a_box, void* a_third);
};
