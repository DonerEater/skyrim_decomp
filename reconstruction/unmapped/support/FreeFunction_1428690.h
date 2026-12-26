// Source exposure: binary-analysis (no community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1428690: GUESS(low)
// Elem_1428690: GUESS(low)
// Vec_1428690: GUESS(low)
// Self_1428690: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_1428690
{
    Elem_1428690() = default;
    Elem_1428690(Elem_1428690&& a_other)
        : ptr00(a_other.ptr00)
        , ctrl08(a_other.ctrl08)
    {
        a_other.ptr00 = nullptr;
        a_other.ctrl08 = nullptr;
    }

    void* ptr00;
    void* ctrl08;
};
static_assert(sizeof(Elem_1428690) == 0x10, "Elem_1428690 size");
static_assert(offsetof(Elem_1428690, ctrl08) == 0x08, "Elem_1428690::ctrl08");

struct Vec_1428690
{
    void Tidy();

    bool Empty() const
    {
        return begin00 == end08;
    }

    // noexcept: target exception data has a terminate state covering these calls.
    Vec_1428690& operator=(Vec_1428690&& a_other) noexcept
    {
        if (this != &a_other) {
            Tidy();
            begin00 = a_other.begin00;
            end08 = a_other.end08;
            cap10 = a_other.cap10;
            a_other.begin00 = nullptr;
            a_other.end08 = nullptr;
            a_other.cap10 = nullptr;
        }
        return *this;
    }

    Elem_1428690* begin00;
    Elem_1428690* end08;
    Elem_1428690* cap10;
};
static_assert(sizeof(Vec_1428690) == 0x18, "Vec_1428690 size");
static_assert(offsetof(Vec_1428690, end08) == 0x08, "Vec_1428690::end08");
static_assert(offsetof(Vec_1428690, cap10) == 0x10, "Vec_1428690::cap10");

struct Self_1428690
{
    void Clear();

    Vec_1428690 vec00;
    std::size_t inlineCount18;
    Elem_1428690 inlineElems20[1];
};
static_assert(offsetof(Self_1428690, vec00) == 0x00, "Self_1428690::vec00");
static_assert(offsetof(Self_1428690, inlineCount18) == 0x18, "Self_1428690::inlineCount18");
static_assert(offsetof(Self_1428690, inlineElems20) == 0x20, "Self_1428690::inlineElems20");

/// Move-assigns a small-buffer or heap-backed element container from a_other into a_self.
// noexcept: target exception data has a terminate state covering these calls.
Self_1428690* Function1428690(Self_1428690* a_self, Self_1428690* a_other) noexcept;  // compared: 0x1428690
