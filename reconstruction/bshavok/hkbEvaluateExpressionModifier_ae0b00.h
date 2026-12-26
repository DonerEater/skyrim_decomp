// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// hkbEvaluateExpressionModifier_ae0b00, hkbBindable_ae0b00, hkReferencedObject_ae0b00, RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbEvaluateExpressionModifier
// HeapAllocator_ae0b00, HeapAllocatorImpl_ae0b00, GetAllocator_ae0b00, SubObject38_ae0b00, RefPtr_ae0b00, IndexArray_ae0b00, g_heapAllocator_ae0b00, BufFree, ptr, sub38, ref50, ref58, indices, data, size, capacityAndFlags, unk00, a_ptr, a_numBytes, Slot0, Slot1, Slot2, Slot3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class HeapAllocator_ae0b00
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

class HeapAllocatorImpl_ae0b00 : public HeapAllocator_ae0b00
{
};

extern HeapAllocatorImpl_ae0b00 g_heapAllocator_ae0b00;

// Returns the global heap allocator through its base interface reference.
inline HeapAllocator_ae0b00& GetAllocator_ae0b00()
{
    return g_heapAllocator_ae0b00;
}

class hkReferencedObject_ae0b00
{
public:
    void RemoveReference() const;
};

struct SubObject38_ae0b00
{
    ~SubObject38_ae0b00();
    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(SubObject38_ae0b00) == 0x18, "SubObject38 size");

struct RefPtr_ae0b00
{
    ~RefPtr_ae0b00()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    hkReferencedObject_ae0b00* ptr;  // 00
};
static_assert(sizeof(RefPtr_ae0b00) == 0x08, "RefPtr size");

struct IndexArray_ae0b00
{
    ~IndexArray_ae0b00()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            GetAllocator_ae0b00().BufFree(
                data,
                (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(std::uint16_t)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000U);
    }

    std::uint16_t* data;              // 00
    std::int32_t   size;              // 08
    std::int32_t   capacityAndFlags;  // 0C
};
static_assert(sizeof(IndexArray_ae0b00) == 0x10, "IndexArray size");

class hkbBindable_ae0b00
{
public:
    ~hkbBindable_ae0b00();
    std::uint8_t unk00[0x38];  // 00
};
static_assert(sizeof(hkbBindable_ae0b00) == 0x38, "hkbBindable size");

// Stand-in view of hkbEvaluateExpressionModifier for its destructor.
class hkbEvaluateExpressionModifier_ae0b00 : public hkbBindable_ae0b00
{
public:
    ~hkbEvaluateExpressionModifier_ae0b00();

    SubObject38_ae0b00 sub38;    // 38
    RefPtr_ae0b00      ref50;    // 50
    RefPtr_ae0b00      ref58;    // 58
    IndexArray_ae0b00  indices;  // 60
};
static_assert(offsetof(hkbEvaluateExpressionModifier_ae0b00, sub38) == 0x38, "sub38 offset");
static_assert(offsetof(hkbEvaluateExpressionModifier_ae0b00, ref50) == 0x50, "ref50 offset");
static_assert(offsetof(hkbEvaluateExpressionModifier_ae0b00, ref58) == 0x58, "ref58 offset");
static_assert(offsetof(hkbEvaluateExpressionModifier_ae0b00, indices) == 0x60, "indices offset");
