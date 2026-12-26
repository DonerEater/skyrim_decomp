// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione67fd0, Ptr_e67fd0, State_e67fd0, Sub_e67fd0, Elem_e67fd0, DestructArray_e65320, Array_e67fd0, Reserve_e67cd0, a_self, a_newSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Ptr_e67fd0
{
    Ptr_e67fd0() : ptr00(nullptr) {}

    void* ptr00;
};

struct State_e67fd0
{
    explicit State_e67fd0(void* a_owner = nullptr, std::uint32_t a_size = 0u, std::uint32_t a_mode = 0u);  // external: 0xe86aa0

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(State_e67fd0) == 0x20, "State_e67fd0 size");

struct Sub_e67fd0
{
    Sub_e67fd0() {}

    Ptr_e67fd0    unk00;
    Ptr_e67fd0    unk08;
    Ptr_e67fd0    unk10;
    Ptr_e67fd0    unk18;
    Ptr_e67fd0    unk20;
    Ptr_e67fd0    unk28;
    Ptr_e67fd0    unk30;
    Ptr_e67fd0    unk38;
    std::uint64_t unk40;
    float         unk48;
    std::uint8_t  unk4C;
    std::uint8_t  unk4D;
    std::uint8_t  unk4E;
    std::uint8_t  unk4F;
    std::uint8_t  unk50;
    std::uint8_t  unk51[3];
    std::uint32_t unk54;
    std::uint32_t unk58;
    std::uint32_t unk5C;
    State_e67fd0  state60;
    Ptr_e67fd0    unk80;
    Ptr_e67fd0    unk88;
};
static_assert(sizeof(Sub_e67fd0) == 0x90, "Sub_e67fd0 size");

struct Elem_e67fd0
{
    Elem_e67fd0() : sub08()
    {
        unk00 = -1;
        sub08.unk40 = 0;
        sub08.unk48 = -4.0f;
        sub08.unk4F = 0;
        sub08.unk50 = 0;
        sub08.unk54 = 0;
        sub08.unk58 = 0;
        sub08.unk4C = 0;
        sub08.unk4D = 0;
        sub08.unk4E = 0;
    }

    std::int32_t  unk00;
    std::uint32_t unk04;
    Sub_e67fd0    sub08;
};
static_assert(offsetof(Elem_e67fd0, sub08) == 0x08, "Elem_e67fd0::sub08 offset");
static_assert(sizeof(Elem_e67fd0) == 0x98, "Elem_e67fd0 size");

struct Array_e67fd0
{
    Elem_e67fd0* data00;
    std::size_t  size08;
    std::size_t  capacity10;
};

void DestructArray_e65320(Elem_e67fd0* a_ptr, std::size_t a_count);
void Reserve_e67cd0(Array_e67fd0* a_self, const void* a_heapAddr, std::size_t a_newCapacity);

void Functione67fd0(Array_e67fd0* a_self, std::size_t a_newSize);  // compared: 0xe67fd0
