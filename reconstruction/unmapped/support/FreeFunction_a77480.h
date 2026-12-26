// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedStr_a77480, IAllocFunctor_a77480, AllocFunctor_a77480, ArrayAlloc_a77480, ArrayBase_a77480, Array_a77480, Dest_a77480, Src_a77480, Functiona77480: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr_a77480 {
    ~FixedStr_a77480();
    FixedStr_a77480& Assign_eb11e0(const FixedStr_a77480& rhs);

    const char* data00;
};
static_assert(sizeof(FixedStr_a77480) == 0x08, "FixedStr_a77480 size");

struct IAllocFunctor_a77480 {
    virtual bool Allocate(std::uint32_t num, std::uint32_t elemSize) = 0;
    virtual bool Reallocate(
        std::uint32_t minNewSize,
        std::uint32_t frontCopy,
        std::uint32_t shiftCount,
        std::uint32_t backCopy,
        std::uint32_t elemSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocFunctor_a77480() {}
};

struct ArrayAlloc_a77480 {
    void Deallocate_ce0ed0();

    FixedStr_a77480* data00;
    std::uint32_t capacity08;
};
static_assert(sizeof(ArrayAlloc_a77480) == 0x10, "ArrayAlloc_a77480 size");

struct AllocFunctor_a77480 : IAllocFunctor_a77480 {
    explicit AllocFunctor_a77480(ArrayAlloc_a77480* a_alloc) : alloc08(a_alloc) {}
    bool Allocate(std::uint32_t num, std::uint32_t elemSize) override;
    bool Reallocate(
        std::uint32_t minNewSize,
        std::uint32_t frontCopy,
        std::uint32_t shiftCount,
        std::uint32_t backCopy,
        std::uint32_t elemSize) override;
    void Deallocate() override;

    ArrayAlloc_a77480* alloc08;
};
static_assert(sizeof(AllocFunctor_a77480) == 0x10, "AllocFunctor_a77480 size");
static_assert(offsetof(AllocFunctor_a77480, alloc08) == 0x08, "AllocFunctor_a77480 alloc08 offset");

struct ArrayBase_a77480 {
    bool Reserve_ce0c10(
        const IAllocFunctor_a77480& functor,
        std::uint32_t oldCap,
        std::uint32_t newCap,
        std::uint32_t elemSize);

    std::uint32_t size00;
};
static_assert(sizeof(ArrayBase_a77480) == 0x04, "ArrayBase_a77480 size");

struct Array_a77480 : ArrayAlloc_a77480, ArrayBase_a77480 {
    void Shrink_582620(std::uint32_t newSize);
    void PushBack_62e490(const FixedStr_a77480& value);

    void Clear()
    {
        FixedStr_a77480* const ptr = data00;
        if (ptr != nullptr) {
            const std::uint32_t count = size00;
            for (std::uint32_t i = 0u; i < count; ++i) {
                ptr[i].~FixedStr_a77480();
            }
            Deallocate_ce0ed0();
            size00 = 0u;
        }
    }

    bool Reserve(std::uint32_t newCap)
    {
        if (capacity08 < newCap) {
            return Reserve_ce0c10(AllocFunctor_a77480(this), capacity08, newCap, sizeof(FixedStr_a77480));
        }
        return true;
    }

    void CopyFrom(const Array_a77480& src)
    {
        std::uint32_t idx = 0u;
        if (size00 >= src.size00) {
            if (src.size00 != 0u) {
                const FixedStr_a77480* cur = src.data00;
                const FixedStr_a77480* const end = cur + src.size00;
                for (; cur != end; ++cur) {
                    data00[idx++].Assign_eb11e0(*cur);
                }
            }
            Shrink_582620(src.size00);
        } else if (Reserve(src.size00)) {
            const std::uint32_t curSize = size00;
            if (src.size00 != 0u) {
                const FixedStr_a77480* cur = src.data00;
                const FixedStr_a77480* const end = cur + src.size00;
                for (; cur != end; ++cur) {
                    if (idx < curSize) {
                        data00[idx++].Assign_eb11e0(*cur);
                    } else {
                        PushBack_62e490(*cur);
                    }
                }
            }
        }
    }
};
static_assert(sizeof(Array_a77480) == 0x18, "Array_a77480 size");
static_assert(offsetof(Array_a77480, capacity08) == 0x08, "Array_a77480 capacity08 offset");
static_assert(offsetof(Array_a77480, size00) == 0x10, "Array_a77480 size00 offset");

struct Dest_a77480 {
    std::uint8_t unk00[0x30];
    Array_a77480 arr30;
};
static_assert(offsetof(Dest_a77480, arr30) == 0x30, "Dest_a77480 arr30 offset");

struct Src_a77480 {
    std::uint64_t unk00;
    Array_a77480 arr08;
};
static_assert(offsetof(Src_a77480, arr08) == 0x08, "Src_a77480 arr08 offset");

void Functiona77480(Dest_a77480* dst, const Src_a77480* src);  // compared: 0xa77480
