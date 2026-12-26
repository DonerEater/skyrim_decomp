// Source exposure: binary-analysis (no community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function860940: GUESS(low)
// Count_860940: GUESS(low)
// Arr_860940: GUESS(low)
// RefObj_860940: GUESS(low)
// Base_860940: GUESS(low)
// Self_860940: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Count_860940
{
    ~Count_860940();

    std::uint32_t value00;
    std::uint32_t unk04;
};
static_assert(sizeof(Count_860940) == 0x08, "Count_860940 size");

struct Arr_860940
{
    void ClearStorage();

    ~Arr_860940()
    {
        if (data08 != nullptr) {
            ClearStorage();
            count18.value00 = 0u;
        }
    }

    std::uint64_t unk00;
    void* data08;
    std::uint64_t unk10;
    Count_860940 count18;
};
static_assert(sizeof(Arr_860940) == 0x20, "Arr_860940 size");
static_assert(offsetof(Arr_860940, data08) == 0x08, "Arr_860940::data08");
static_assert(offsetof(Arr_860940, count18) == 0x18, "Arr_860940::count18");

struct RefObj_860940
{
    virtual void DeleteThis(std::uint32_t a_flags) = 0;

    long refCount08;
};
static_assert(offsetof(RefObj_860940, refCount08) == 0x08, "RefObj_860940::refCount08");

struct Base_860940
{
    ~Base_860940();

    std::uint8_t unk00[0x168];
};
static_assert(sizeof(Base_860940) == 0x168, "Base_860940 size");

struct Self_860940 : Base_860940
{
    RefObj_860940* obj168;
    Arr_860940 arr170;
    Arr_860940 arr190;
    Arr_860940 arr1B0;
};
static_assert(offsetof(Self_860940, obj168) == 0x168, "Self_860940::obj168");
static_assert(offsetof(Self_860940, arr170) == 0x170, "Self_860940::arr170");
static_assert(offsetof(Self_860940, arr190) == 0x190, "Self_860940::arr190");
static_assert(offsetof(Self_860940, arr1B0) == 0x1B0, "Self_860940::arr1B0");

/// Destroys three array members, decrements the refcounted pointer at offset 0x168, and invokes the base destructor.
// noexcept: target exception data has a terminate state covering these calls.
void Function860940(Self_860940* a_self) noexcept;  // compared: 0x860940
