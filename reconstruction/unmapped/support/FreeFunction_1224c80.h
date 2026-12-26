// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1224c80, ScrapAllocator_1224c80, ArrayBase_1224c80, IAllocatorFunctor_1224c80, AllocatorFunctor_1224c80, ScrapByteArray_1224c80, Context_1224c80, Item_1224c80, Owner_1224c80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct IAllocatorFunctor_1224c80 {
    virtual bool Allocate(std::uint32_t count, std::uint32_t elemSize) = 0;
    virtual bool Reallocate(std::uint32_t newCount, std::uint32_t frontCount, std::uint32_t shift,
                            std::uint32_t backCount, std::uint32_t elemSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor_1224c80() {}
};

struct ScrapAllocator_1224c80 {
    ScrapAllocator_1224c80() : heap(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee: 0xce11f0

    void* heap;
    void* data;
    std::uint32_t capacity;
};
static_assert(sizeof(ScrapAllocator_1224c80) == 0x18, "ScrapAllocator_1224c80 size");

struct AllocatorFunctor_1224c80 : IAllocatorFunctor_1224c80 {
    explicit AllocatorFunctor_1224c80(ScrapAllocator_1224c80* alloc) : allocator(alloc) {}
    bool Allocate(std::uint32_t count, std::uint32_t elemSize) override;
    bool Reallocate(std::uint32_t newCount, std::uint32_t frontCount, std::uint32_t shift,
                    std::uint32_t backCount, std::uint32_t elemSize) override;
    void Deallocate() override;
    ~AllocatorFunctor_1224c80() override {}

    ScrapAllocator_1224c80* allocator;
};

struct ArrayBase_1224c80 {
    ArrayBase_1224c80();   // callee: 0xce0970
    ~ArrayBase_1224c80();  // callee: 0xce0ca0

    bool InitialReserve(IAllocatorFunctor_1224c80& functor, std::uint32_t count, std::uint32_t elemSize);  // callee: 0xce09f0

    std::uint32_t size;
};

struct ScrapByteArray_1224c80 : ScrapAllocator_1224c80, ArrayBase_1224c80 {
    explicit ScrapByteArray_1224c80(std::uint32_t count)
    {
        size = 0;
        if (InitialReserve(AllocatorFunctor_1224c80(this), count, sizeof(std::uint8_t))) {
            size = count;
        }
    }

    ~ScrapByteArray_1224c80()
    {
        if (data != nullptr) {
            Deallocate();
            size = 0;
        }
    }

    std::uint8_t* GetData() const { return static_cast<std::uint8_t*>(data); }
};
static_assert(offsetof(ScrapByteArray_1224c80, data) == 0x08, "ScrapByteArray_1224c80::data offset");
static_assert(offsetof(ScrapByteArray_1224c80, size) == 0x18, "ScrapByteArray_1224c80::size offset");

struct Context_1224c80 {
    std::uint64_t unk00;
    std::uint64_t field08;
};

struct Item_1224c80 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03(std::uint64_t* field, std::uint8_t* outByte);
};

struct Owner_1224c80 {
    std::uint8_t unk00[0x30];
    Item_1224c80** items30;
    std::uint8_t unk38[0x8];
    std::uint32_t count40;
};
static_assert(offsetof(Owner_1224c80, items30) == 0x30, "Owner_1224c80::items30 offset");
static_assert(offsetof(Owner_1224c80, count40) == 0x40, "Owner_1224c80::count40 offset");

void Function1224c80(Owner_1224c80* owner, Context_1224c80* context);  // compared: 0x1224c80
