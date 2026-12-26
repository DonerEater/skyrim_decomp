// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_b007a0, unk00, gAllocator_b007a0, StringPtr_b007a0, RoleAttr_b007a0, role, flags, Entry6_b007a0, roleAttr, type, Array_b007a0, data, size, capacityAndFlags, PushBack, PodArray_b007a0, Grow_b007a0, SubContainer_b007a0, names, TargetObj_b007a0, Append, VariableStore_b007a0, array20, unk30, array50, array60, target70, subContainer, AddVariable: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

struct Allocator_b007a0
{
    std::uint64_t unk00;  // 00
};

extern Allocator_b007a0 gAllocator_b007a0;

struct StringPtr_b007a0
{
    explicit StringPtr_b007a0(const char* a_str);
    StringPtr_b007a0(const StringPtr_b007a0& a_other);
    ~StringPtr_b007a0();

    std::uint64_t unk00;  // 00
};

struct RoleAttr_b007a0
{
    // Initializes role and flags to zero.
    RoleAttr_b007a0() : role(0), flags(0) {}

    std::int16_t role;   // 00
    std::int16_t flags;  // 02
};

struct Entry6_b007a0
{
    RoleAttr_b007a0 roleAttr;  // 00
    std::int8_t     type;      // 04
};

void Grow_b007a0(Allocator_b007a0& a_alloc, void* a_array, std::int32_t a_elemSize);

template <class T>
struct Array_b007a0
{
    // Appends a copy of a_value, growing storage when full.
    inline void PushBack(const T& a_value)
    {
        if (size == static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU)) {
            Grow_b007a0(gAllocator_b007a0, this, static_cast<std::int32_t>(sizeof(T)));
        }
        ::new (&data[size]) T(a_value);
        ++size;
    }

    T*            data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

template <class T>
struct PodArray_b007a0
{
    // Appends a POD value, growing storage when full.
    inline void PushBack(T a_value)
    {
        if (size == static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU)) {
            Grow_b007a0(gAllocator_b007a0, this, static_cast<std::int32_t>(sizeof(T)));
        }
        data[size++] = a_value;
    }

    T*            data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct SubContainer_b007a0
{
    std::uint8_t               unk00[0x30];  // 00
    Array_b007a0<StringPtr_b007a0> names;    // 30
};

struct TargetObj_b007a0
{
    void Append(void* a_value);
};

struct VariableStore_b007a0
{
    void AddVariable(const char* a_name, void* a_value);

    std::uint8_t                  unk00[0x20];   // 00
    Array_b007a0<Entry6_b007a0>   array20;       // 20
    std::uint8_t                  unk30[0x20];   // 30
    PodArray_b007a0<std::int32_t> array50;       // 50
    PodArray_b007a0<std::int32_t> array60;       // 60
    TargetObj_b007a0*             target70;      // 70
    SubContainer_b007a0*          subContainer;  // 78
};
