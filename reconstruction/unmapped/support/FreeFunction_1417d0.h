// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Elem_1417d0, Iter_1417d0, Vec_1417d0, ptr00, begin00, end08, cap10, ReallocInsert_1417d0, Function1417d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Elem_1417d0
{
    std::uint8_t unk00[0x170];

    Elem_1417d0(const Elem_1417d0& a_other);
    Elem_1417d0& operator=(const Elem_1417d0& a_other);
    ~Elem_1417d0();
};

static_assert(sizeof(Elem_1417d0) == 0x170, "layout");

struct Iter_1417d0
{
    Elem_1417d0* ptr00;
};

static_assert(sizeof(Iter_1417d0) == 0x08, "layout");

struct Vec_1417d0
{
    Elem_1417d0* begin00;
    Elem_1417d0* end08;
    Elem_1417d0* cap10;
};

static_assert(offsetof(Vec_1417d0, end08) == 0x08, "layout");
static_assert(offsetof(Vec_1417d0, cap10) == 0x10, "layout");

Elem_1417d0* ReallocInsert_1417d0(Vec_1417d0* a_vec, Elem_1417d0* a_where, const Elem_1417d0* a_val);

Iter_1417d0* Function1417d0(Vec_1417d0* a_vec, Iter_1417d0* a_outIter, Iter_1417d0 a_where, const Elem_1417d0* a_val);
