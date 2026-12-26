// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_c3c300, AllocStorage_c3c300, g_heapAlloc_c3c300, Array_c3c300, RefObject_c3c300, RefArrayOwner_c3c300, Slot00, Slot01, Slot02, Slot03, BufFree, ReleaseRef, memSizeFlags08, refCount0A, OnLastRef, vtbl, data, size, capacityAndFlags, entries, a_ptr, a_bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Allocator_c3c300
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void BufFree(void* a_ptr, std::int32_t a_bytes) = 0;
};

struct AllocStorage_c3c300
{
    void* vtbl;  // 0x00
};

extern AllocStorage_c3c300 g_heapAlloc_c3c300;

struct Array_c3c300
{
    // Frees owned storage via the global heap allocator and resets the header.
    ~Array_c3c300()
    {
        const std::int32_t cap = capacityAndFlags;
        size = 0;
        if ((cap & static_cast<std::int32_t>(0x80000000u)) == 0) {
            reinterpret_cast<Allocator_c3c300*>(&g_heapAlloc_c3c300)
                ->BufFree(data, (cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(void*)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    void**       data;              // 0x00
    std::int32_t size;              // 0x08
    std::int32_t capacityAndFlags;  // 0x0C
};
static_assert(sizeof(Array_c3c300) == 0x10, "Array_c3c300 size");

class RefObject_c3c300
{
public:
    // Resets the base vftable pointer on destruction.
    virtual ~RefObject_c3c300() {}
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void OnLastRef();

    // Decrements the object's reference count and deletes it when zero.
    void ReleaseRef() const;

    std::uint16_t memSizeFlags08;  // 0x08
    std::int16_t  refCount0A;      // 0x0A
};
static_assert(offsetof(RefObject_c3c300, refCount0A) == 0x0A, "refCount0A offset");
static_assert(sizeof(RefObject_c3c300) == 0x10, "RefObject_c3c300 size");

class RefArrayOwner_c3c300 : public RefObject_c3c300
{
public:
    // Notifies single-reference entries, releases all entry references, and frees the entry array.
    ~RefArrayOwner_c3c300() override;

    Array_c3c300 entries;  // 0x10
};
static_assert(offsetof(RefArrayOwner_c3c300, entries) == 0x10, "entries offset");
