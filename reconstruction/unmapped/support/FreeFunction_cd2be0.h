// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an array append copying an entry with an embedded small array.
// Functioncd2be0, IAllocatorFunctor_cd2be0, ArrayBase_cd2be0, Elem_cd2be0, SmallHeapAllocator_cd2be0, SmallFunctor_cd2be0, SmallPtrArray_cd2be0, Entry_cd2be0, OuterArray_cd2be0, OuterFunctor_cd2be0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct IAllocatorFunctor_cd2be0 {
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(
        std::uint32_t a_newCount,
        std::uint32_t a_oldCount,
        std::uint32_t a_copyFrom,
        std::uint32_t a_copyCount,
        std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocatorFunctor_cd2be0() {}
};

struct ArrayBase_cd2be0 {
    std::uint32_t size;

    ArrayBase_cd2be0();
    ~ArrayBase_cd2be0();
    void Reserve(const IAllocatorFunctor_cd2be0& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);
    std::uint32_t AddUninitialized(
        const IAllocatorFunctor_cd2be0& a_functor,
        std::uint32_t a_capacity,
        std::uint32_t a_itemSize);
};

struct Elem_cd2be0 {
    void* value;

    Elem_cd2be0() = default;
    Elem_cd2be0(const Elem_cd2be0& a_rhs) : value(a_rhs.value) {}
};

struct SmallHeapAllocator_cd2be0 {
    std::int32_t capacityAndFlags;
    std::uint32_t unk04;
    union Storage {
        Elem_cd2be0* heap;
        Elem_cd2be0 local[4];
        Storage() {}
    } storage;

    SmallHeapAllocator_cd2be0() : capacityAndFlags(static_cast<std::int32_t>(0x80000000u)) {}

    bool IsLocal() const {
        return (capacityAndFlags & static_cast<std::int32_t>(0x80000000u)) != 0;
    }

    void* QBuffer() {
        return IsLocal() ? static_cast<void*>(storage.local) : static_cast<void*>(storage.heap);
    }

    const void* QBuffer() const {
        return IsLocal() ? static_cast<const void*>(storage.local) : static_cast<const void*>(storage.heap);
    }

    std::uint32_t QAllocSize() const {
        return static_cast<std::uint32_t>(capacityAndFlags) & 0x7FFFFFFFu;
    }
};

static_assert(sizeof(SmallHeapAllocator_cd2be0) == 0x28, "SmallHeapAllocator_cd2be0 size");

struct SmallFunctor_cd2be0 : IAllocatorFunctor_cd2be0 {
    SmallHeapAllocator_cd2be0* allocator;

    explicit SmallFunctor_cd2be0(SmallHeapAllocator_cd2be0* a_alloc) : allocator(a_alloc) {}
    ~SmallFunctor_cd2be0() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(
        std::uint32_t a_newCount,
        std::uint32_t a_oldCount,
        std::uint32_t a_copyFrom,
        std::uint32_t a_copyCount,
        std::uint32_t a_itemSize) const override;
    void Deallocate() const override;
};

struct SmallPtrArray_cd2be0 : SmallHeapAllocator_cd2be0, ArrayBase_cd2be0 {
    const Elem_cd2be0* begin() const {
        if (size == 0) {
            return nullptr;
        }
        return static_cast<const Elem_cd2be0*>(QBuffer());
    }

    const Elem_cd2be0* end() const {
        if (size == 0) {
            return nullptr;
        }
        return static_cast<const Elem_cd2be0*>(QBuffer()) + size;
    }

    void ReserveCount(std::uint32_t a_count) {
        ArrayBase_cd2be0::Reserve(SmallFunctor_cd2be0(this), a_count, sizeof(Elem_cd2be0));
    }

    void Add(const Elem_cd2be0& a_value) {
        std::uint32_t idx = ArrayBase_cd2be0::AddUninitialized(
            SmallFunctor_cd2be0(this),
            QAllocSize(),
            sizeof(Elem_cd2be0));
        if (idx != 0xFFFFFFFFu) {
            Elem_cd2be0* item = static_cast<Elem_cd2be0*>(QBuffer()) + idx;
            new (item) Elem_cd2be0(a_value);
        }
    }

    SmallPtrArray_cd2be0(const SmallPtrArray_cd2be0& a_rhs)
        : SmallHeapAllocator_cd2be0()
        , ArrayBase_cd2be0() {
        ReserveCount(a_rhs.size);
        const Elem_cd2be0* it = a_rhs.begin();
        const Elem_cd2be0* last = a_rhs.end();
        for (; it != last; ++it) {
            Add(*it);
        }
    }
};

static_assert(sizeof(SmallPtrArray_cd2be0) == 0x30, "SmallPtrArray_cd2be0 size");

struct Entry_cd2be0 {
    std::uint64_t unk00;
    std::uint32_t unk08;
    SmallPtrArray_cd2be0 items10;
};

static_assert(sizeof(Entry_cd2be0) == 0x40, "Entry_cd2be0 size");

struct OuterArray_cd2be0 {
    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    ArrayBase_cd2be0 base10;

    void* QBuffer() {
        return data;
    }
};

struct OuterFunctor_cd2be0 : IAllocatorFunctor_cd2be0 {
    OuterArray_cd2be0* allocator;

    explicit OuterFunctor_cd2be0(OuterArray_cd2be0* a_alloc) : allocator(a_alloc) {}
    ~OuterFunctor_cd2be0() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(
        std::uint32_t a_newCount,
        std::uint32_t a_oldCount,
        std::uint32_t a_copyFrom,
        std::uint32_t a_copyCount,
        std::uint32_t a_itemSize) const override;
    void Deallocate() const override;
};

std::uint32_t Functioncd2be0(OuterArray_cd2be0* a_self, const Entry_cd2be0& a_item);
