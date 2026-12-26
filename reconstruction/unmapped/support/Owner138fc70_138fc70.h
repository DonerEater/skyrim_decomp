// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Value138fc70, a_other, first, last, limit, count, numbers, Record138fc70, word00, word02, first, second, Owner138fc70: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

// Up to eight numbers in the object; more of them live in a block. The merged Vector1390360 (MovableVector1390360.h) has the same
// layout, but its move is defined there and marked noexcept.
struct Value138fc70
{
    Value138fc70(Value138fc70&& a_other);  // callee at 0x1390360

    std::uint16_t* first;       // 00
    std::uint16_t* last;        // 08
    std::uint16_t* limit;       // 10
    std::size_t    count;       // 18
    std::uint16_t  numbers[8];  // 20
};
static_assert(sizeof(Value138fc70) == 0x30, "Value138fc70 size");

struct Record138fc70
{
    // Copies the two numbers, then moves both values.
    Record138fc70(Record138fc70&& a_other) :
        word00(a_other.word00),
        word02(a_other.word02),
        first(static_cast<Value138fc70&&>(a_other.first)),
        second(static_cast<Value138fc70&&>(a_other.second))
    {
    }

    std::uint16_t word00;  // 00
    std::uint16_t word02;  // 02
    Value138fc70  first;   // 08
    Value138fc70  second;  // 38
};
static_assert(offsetof(Record138fc70, second) == 0x38, "Record138fc70::second offset");
static_assert(sizeof(Record138fc70) == 0x68, "Record138fc70 size");

// Holds the unit's name only; the function itself is the standard library's.
class Owner138fc70
{
};
