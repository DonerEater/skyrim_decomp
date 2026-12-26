// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_1229850, ArrayBase_1229850, AllocatorFunctorBase_1229850, ScrapArray_1229850, AllocatorFunctor_1229850, Stream_1229850, Target_1229850, Function1229850: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Vec3_1229850 {
    Vec3_1229850() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_1229850) == 0x0C, "Vec3_1229850 size");

struct AllocatorFunctorBase_1229850 {
    virtual bool Allocate00(std::uint32_t count, std::uint32_t elemSize) = 0;
    virtual ~AllocatorFunctorBase_1229850() {}
};

struct ArrayBase_1229850 {
    ArrayBase_1229850();
    ~ArrayBase_1229850();

    bool Reserve_ce09f0(AllocatorFunctorBase_1229850* functor, std::uint32_t count, std::uint32_t elemSize);

    std::uint32_t size00;
};
static_assert(sizeof(ArrayBase_1229850) == 0x04, "ArrayBase_1229850 size");

struct ScrapArray_1229850;

struct AllocatorFunctor_1229850 : AllocatorFunctorBase_1229850 {
    explicit AllocatorFunctor_1229850(ScrapArray_1229850* arr) : arr08(arr) {}

    bool Allocate00(std::uint32_t count, std::uint32_t elemSize) override;

    ScrapArray_1229850* arr08;
};
static_assert(sizeof(AllocatorFunctor_1229850) == 0x10, "AllocatorFunctor_1229850 size");

struct ScrapArray_1229850 {
    bool Reserve(std::uint32_t count)
    {
        AllocatorFunctor_1229850 functor(this);
        return base18.Reserve_ce09f0(&functor, count, sizeof(Vec3_1229850));
    }

    explicit ScrapArray_1229850(std::uint32_t count)
        : scrapHeap00(nullptr), data08(nullptr), cap10(0u), base18()
    {
        base18.size00 = 0u;
        if (Reserve(count) && count != 0u) {
            Vec3_1229850* cur = data08;
            for (std::uint32_t i = 0u; i < count; ++i) {
                new (cur + i) Vec3_1229850();
            }
            base18.size00 = count;
        }
    }

    ~ScrapArray_1229850()
    {
        if (data08 != nullptr) {
            Deallocate_ce11f0();
            base18.size00 = 0u;
        }
    }

    void Deallocate_ce11f0();

    void* scrapHeap00;
    Vec3_1229850* data08;
    std::uint32_t cap10;
    std::uint32_t unk14;
    ArrayBase_1229850 base18;
};
static_assert(offsetof(ScrapArray_1229850, data08) == 0x08, "data08 offset");
static_assert(offsetof(ScrapArray_1229850, cap10) == 0x10, "cap10 offset");
static_assert(offsetof(ScrapArray_1229850, base18) == 0x18, "base18 offset");

struct Stream_1229850 {
    virtual void Slot00();
    virtual void ReadFloat08(float* out);
    virtual void Slot10();
    virtual void Slot18();
    virtual void ReadUInt32_20(std::uint32_t* out);
};

struct Target_1229850 {
    void Submit_15743c0(ScrapArray_1229850* arr, std::uint32_t extra);

    std::uint64_t unk00;
};

void Function1229850(Stream_1229850* stream, Target_1229850* target);  // compared: 0x1229850
