// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function65f990, FixedString_65f990, IAllocatorFunctor_65f990, ArrayAllocator_65f990, AllocatorFunctor_65f990, ArrayBase_65f990, StringArray_65f990, Visitor_65f990, PopulateStrings_65f990: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_65f990 {
    const char* data;
    ~FixedString_65f990();
};

struct IAllocatorFunctor_65f990 {
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) const = 0;
    virtual bool Reallocate(std::uint32_t capacity, std::uint32_t frontCount, std::uint32_t shift,
        std::uint32_t backCount, std::uint32_t elementSize) const = 0;
    virtual void Deallocate() const = 0;
    inline virtual ~IAllocatorFunctor_65f990() {}
};

struct ArrayAllocator_65f990 {
    ArrayAllocator_65f990();
    ~ArrayAllocator_65f990();
    void Deallocate();

    FixedString_65f990* entries;
    std::uint64_t capacity;
};

struct AllocatorFunctor_65f990 : IAllocatorFunctor_65f990 {
    inline explicit AllocatorFunctor_65f990(ArrayAllocator_65f990* alloc) : allocator(alloc) {}
    bool Allocate(std::uint32_t count, std::uint32_t elementSize) const override;
    bool Reallocate(std::uint32_t capacity, std::uint32_t frontCount, std::uint32_t shift,
        std::uint32_t backCount, std::uint32_t elementSize) const override;
    void Deallocate() const override;
    inline ~AllocatorFunctor_65f990() override {}

    ArrayAllocator_65f990* allocator;
};

struct ArrayBase_65f990 {
    ArrayBase_65f990();
    ~ArrayBase_65f990();
    bool Reserve(const IAllocatorFunctor_65f990& functor, std::uint32_t capacity, std::uint32_t elementSize);

    std::uint32_t size;
};

struct StringArray_65f990 : ArrayAllocator_65f990, ArrayBase_65f990 {
    inline explicit StringArray_65f990(std::uint32_t initialCapacity)
    {
        Reserve(AllocatorFunctor_65f990(this), initialCapacity, sizeof(FixedString_65f990));
    }

    inline ~StringArray_65f990()
    {
        std::uint32_t count = size;
        FixedString_65f990* item = entries;
        if (item) {
            if (count) {
                std::size_t n = count;
                do {
                    item->~FixedString_65f990();
                    ++item;
                    --n;
                } while (n);
            }
            Deallocate();
            size = 0;
        }
    }
};

struct Visitor_65f990 {
    std::uint32_t Visit(FixedString_65f990* entry);
};

extern void PopulateStrings_65f990(StringArray_65f990* list, bool flag);

void Function65f990();
