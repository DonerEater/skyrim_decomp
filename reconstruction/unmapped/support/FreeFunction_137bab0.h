// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Elem_137bab0, Vec00_137bab0, Vec60_137bab0, VecB8_137bab0, Sub00_137bab0, Sub60_137bab0, SubB8_137bab0, Sub110Base_137bab0, Sub110_137bab0, Obj_137bab0, g_allocFn_137bab0, Function137bab0, unk00, first, last, end, vec, f18, f20, unk21, fB0, unkB4, fE8, fF0, fF8, unk100, f108, unk130, Init_137eb50, sub00, sub60, subB8, sub110, f00, f08, f10, Clear: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* (*g_allocFn_137bab0)(std::size_t a_size);

struct Elem_137bab0
{
    ~Elem_137bab0() {}
    std::uint8_t unk00;
};

struct Vec00_137bab0
{
    // Initializes buffer pointers to null.
    Vec00_137bab0() : first(nullptr), last(nullptr), end(nullptr) {}

    ~Vec00_137bab0();  // callee: 0x126dc90

    // Destroys elements in [first, last) and resets last to first.
    void Clear()
    {
        for (Elem_137bab0* p = first; p != last; ++p) {
            p->~Elem_137bab0();
        }
        last = first;
    }

    Elem_137bab0* first;
    Elem_137bab0* last;
    Elem_137bab0* end;
};
static_assert(sizeof(Vec00_137bab0) == 0x18, "Vec00_137bab0 size");

struct Sub00_137bab0
{
    // Initializes the vector and trailing state, then clears the vector.
    Sub00_137bab0() : vec(), f18(0u), f20(0u)
    {
        vec.Clear();
    }

    Vec00_137bab0 vec;
    std::uint64_t f18;
    std::uint8_t  f20;
    std::uint8_t  unk21[0x3F];
};
static_assert(sizeof(Sub00_137bab0) == 0x60, "Sub00_137bab0 size");

struct Vec60_137bab0
{
    // Initializes buffer pointers to null.
    Vec60_137bab0() : first(nullptr), last(nullptr), end(nullptr) {}

    ~Vec60_137bab0();  // callee: 0x137cfb0

    // Destroys elements in [first, last) and resets last to first.
    void Clear()
    {
        for (Elem_137bab0* p = first; p != last; ++p) {
            p->~Elem_137bab0();
        }
        last = first;
    }

    Elem_137bab0* first;
    Elem_137bab0* last;
    Elem_137bab0* end;
};
static_assert(sizeof(Vec60_137bab0) == 0x18, "Vec60_137bab0 size");

struct Sub60_137bab0
{
    // Initializes the vector and trailing state, then clears the vector.
    Sub60_137bab0() : vec(), f18(0u), f20(0u)
    {
        vec.Clear();
    }

    Vec60_137bab0 vec;
    std::uint64_t f18;
    std::uint8_t  f20;
    std::uint8_t  unk21[0x2F];
};
static_assert(sizeof(Sub60_137bab0) == 0x50, "Sub60_137bab0 size");

struct VecB8_137bab0
{
    // Initializes buffer pointers to null.
    VecB8_137bab0() : first(nullptr), last(nullptr), end(nullptr) {}

    ~VecB8_137bab0();  // callee: 0x137cf10

    // Destroys elements in [first, last) and resets last to first.
    void Clear()
    {
        for (Elem_137bab0* p = first; p != last; ++p) {
            p->~Elem_137bab0();
        }
        last = first;
    }

    Elem_137bab0* first;
    Elem_137bab0* last;
    Elem_137bab0* end;
};
static_assert(sizeof(VecB8_137bab0) == 0x18, "VecB8_137bab0 size");

struct SubB8_137bab0
{
    // Initializes the vector and trailing state, then clears the vector.
    SubB8_137bab0() : vec(), f18(0u), f20(0u)
    {
        vec.Clear();
    }

    VecB8_137bab0 vec;
    std::uint64_t f18;
    std::uint8_t  f20;
    std::uint8_t  unk21[0xF];
};
static_assert(sizeof(SubB8_137bab0) == 0x30, "SubB8_137bab0 size");

struct Sub110Base_137bab0
{
    // Initializes base fields to zero.
    Sub110Base_137bab0() : f00(0u), f08(0u), f10(0u), f18(0u) {}

    ~Sub110Base_137bab0();  // callee: 0x137d190

    std::uint64_t f00;
    std::uint64_t f08;
    std::uint64_t f10;
    std::uint64_t f18;
};
static_assert(sizeof(Sub110Base_137bab0) == 0x20, "Sub110Base_137bab0 size");

struct Sub110_137bab0 : Sub110Base_137bab0
{
    // Constructs the base subobject and runs Init_137eb50.
    Sub110_137bab0() : Sub110Base_137bab0()
    {
        Init_137eb50();
    }

    void Init_137eb50();  // callee: 0x137eb50
};
static_assert(sizeof(Sub110_137bab0) == 0x20, "Sub110_137bab0 size");

struct Obj_137bab0
{
    // Constructs all subobjects and initializes scalar fields.
    Obj_137bab0()
        : sub00(), sub60(), fB0(0x11u), subB8(), fE8(0u), fF0(0u), fF8(0u), f108(0u), sub110()
    {}

    Sub00_137bab0  sub00;
    Sub60_137bab0  sub60;
    std::uint32_t  fB0;
    std::uint8_t   unkB4[0x4];
    SubB8_137bab0  subB8;
    std::uint64_t  fE8;
    std::uint64_t  fF0;
    std::uint64_t  fF8;
    std::uint64_t  unk100;
    std::uint64_t  f108;
    Sub110_137bab0 sub110;
    std::uint8_t   unk130[0x3180];
};
static_assert(offsetof(Obj_137bab0, sub60) == 0x60, "Obj_137bab0::sub60");
static_assert(offsetof(Obj_137bab0, fB0) == 0xB0, "Obj_137bab0::fB0");
static_assert(offsetof(Obj_137bab0, subB8) == 0xB8, "Obj_137bab0::subB8");
static_assert(offsetof(Obj_137bab0, fE8) == 0xE8, "Obj_137bab0::fE8");
static_assert(offsetof(Obj_137bab0, f108) == 0x108, "Obj_137bab0::f108");
static_assert(offsetof(Obj_137bab0, sub110) == 0x110, "Obj_137bab0::sub110");
static_assert(sizeof(Obj_137bab0) == 0x32B0, "Obj_137bab0 size");

Obj_137bab0* Function137bab0();  // compared: 0x137bab0
