// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function827510, Item827510, Entry827510, ArrayBase827510, Array827510, Owner827510, ArrayFunctorBase827510, ArrayFunctor827510, Link827510, AppendSlot827510, formType1A, flags118, kind19D, size00, data00, cap08, base10, arrB0, countC0, arrC8, array08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item827510
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0xFD];
    std::uint8_t flags118;
};
static_assert(offsetof(Item827510, formType1A) == 0x1A, "Item827510::formType1A offset");
static_assert(offsetof(Item827510, flags118) == 0x118, "Item827510::flags118 offset");

struct Entry827510
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x182];
    std::uint8_t kind19D;
};
static_assert(offsetof(Entry827510, formType1A) == 0x1A, "Entry827510::formType1A offset");
static_assert(offsetof(Entry827510, kind19D) == 0x19D, "Entry827510::kind19D offset");

struct ArrayFunctorBase827510
{
    virtual bool Grow(std::uint32_t a_count, std::uint32_t a_elemSize) const = 0;
    virtual bool Resize(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_elemSize) const = 0;
    virtual void Release() const = 0;
    // Virtual destructor for the array storage functor interface.
    virtual ~ArrayFunctorBase827510() {}
};

struct ArrayBase827510
{
    std::uint32_t size00;

    // Reserves one uninitialized slot using a_functor and returns its index, or 0xFFFFFFFF on failure.
    std::uint32_t AppendSlot827510(const ArrayFunctorBase827510& a_functor, std::uint32_t a_cap, std::uint32_t a_elemSize);
};
static_assert(offsetof(ArrayBase827510, size00) == 0x00, "ArrayBase827510::size00 offset");

struct Array827510
{
    Item827510** data00;
    std::uint32_t cap08;
    std::uint32_t unk0C;
    ArrayBase827510 base10;
};
static_assert(offsetof(Array827510, data00) == 0x00, "Array827510::data00 offset");
static_assert(offsetof(Array827510, cap08) == 0x08, "Array827510::cap08 offset");
static_assert(offsetof(Array827510, base10) == 0x10, "Array827510::base10 offset");

struct ArrayFunctor827510 : ArrayFunctorBase827510
{
    Array827510* array08;

    // Binds the functor to a_array.
    explicit ArrayFunctor827510(Array827510* a_array) : array08(a_array) {}

    bool Grow(std::uint32_t a_count, std::uint32_t a_elemSize) const override;
    bool Resize(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_elemSize) const override;
    void Release() const override;
    // Destroys the storage functor.
    ~ArrayFunctor827510() override {}
};
static_assert(offsetof(ArrayFunctor827510, array08) == 0x08, "ArrayFunctor827510::array08 offset");
static_assert(sizeof(ArrayFunctor827510) == 0x10, "ArrayFunctor827510 size");

struct Owner827510
{
    std::uint8_t unk00[0xB0];
    Entry827510** arrB0;
    std::uint8_t unkB8[0x08];
    std::uint32_t countC0;
    std::uint32_t unkC4;
    Array827510 arrC8;
};
static_assert(offsetof(Owner827510, arrB0) == 0xB0, "Owner827510::arrB0 offset");
static_assert(offsetof(Owner827510, countC0) == 0xC0, "Owner827510::countC0 offset");
static_assert(offsetof(Owner827510, arrC8) == 0xC8, "Owner827510::arrC8 offset");

// Links a matching entry in a_owner with a_item.
extern void Link827510(Owner827510* a_owner, Entry827510* a_entry, Item827510* a_item);

// Appends a_item to a_owner->arrC8, links matching entries in a_owner->arrB0, and returns true.
bool Function827510(Owner827510* a_owner, Item827510* a_item);
