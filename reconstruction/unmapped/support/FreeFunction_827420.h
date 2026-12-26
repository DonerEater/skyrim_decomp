// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function827420, BaseFunctor827420, HeapAllocFunctor827420, ArrayBase827420, Array827420, Form827420, Owner827420, Allocate, Reallocate, Deallocate, GrowArray827420, PairForms8277f0, Grow, AddItem, owner, data, capacity, unk0C, size, unk04, unk00, formType, unk1B, flags118, unk119, animType19D, arrB0, listData, unkD0, listSize, a_self, a_item, a_other, a_base, a_functor, a_capacity, a_stride, a_count, a_newCount, a_oldCount, a_owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BaseFunctor827420
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_stride) = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_stride) = 0;
    virtual void Deallocate() = 0;
    virtual ~BaseFunctor827420() {}
};

class HeapAllocFunctor827420 : public BaseFunctor827420
{
public:
    explicit HeapAllocFunctor827420(void* a_owner) : owner(a_owner) {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_stride) override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_stride) override;
    void Deallocate() override;
    ~HeapAllocFunctor827420() override {}

    void* owner;  // 08
};
static_assert(sizeof(HeapAllocFunctor827420) == 0x10, "HeapAllocFunctor827420 size");

struct ArrayBase827420
{
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

std::uint32_t GrowArray827420(ArrayBase827420& a_base, BaseFunctor827420& a_functor, std::uint32_t a_capacity, std::uint32_t a_stride);

struct Form827420
{
    std::uint8_t unk00[0x1A];      // 00
    std::uint8_t formType;         // 1A
    std::uint8_t unk1B[0xFD];      // 1B
    std::uint8_t flags118;         // 118
    std::uint8_t unk119[0x84];     // 119
    std::uint8_t animType19D;      // 19D
};
static_assert(offsetof(Form827420, formType) == 0x1A, "Form827420::formType offset");
static_assert(offsetof(Form827420, flags118) == 0x118, "Form827420::flags118 offset");
static_assert(offsetof(Form827420, animType19D) == 0x19D, "Form827420::animType19D offset");

struct Array827420
{
    std::uint32_t Grow()
    {
        HeapAllocFunctor827420 functor(this);
        return GrowArray827420(base, functor, capacity, sizeof(Form827420*));
    }

    void AddItem(Form827420* a_item)
    {
        const std::uint32_t idx = Grow();
        if (idx != ~0u) {
            data[idx] = a_item;
        }
    }

    Form827420** data;       // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    ArrayBase827420 base;    // 10
};
static_assert(sizeof(Array827420) == 0x18, "Array827420 size");

struct Owner827420
{
    std::uint8_t unk00[0xB0];  // 00
    Array827420 arrB0;         // B0
    Form827420** listData;     // C8
    std::uint64_t unkD0;       // D0
    std::uint32_t listSize;    // D8
};
static_assert(offsetof(Owner827420, arrB0) == 0xB0, "Owner827420::arrB0 offset");
static_assert(offsetof(Owner827420, listData) == 0xC8, "Owner827420::listData offset");
static_assert(offsetof(Owner827420, listSize) == 0xD8, "Owner827420::listSize offset");

void PairForms8277f0(Owner827420* a_self, Form827420* a_item, Form827420* a_other);

bool Function827420(Owner827420* a_self, Form827420* a_item);  // compared: 0x827420
