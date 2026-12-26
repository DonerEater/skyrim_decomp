// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefObject_11ead60, RefPointer_11ead60, Source_11ead60, SourceArray_11ead60, SmallStorage_11ead60, ArraySize_11ead60, PointerArray_11ead60, SetSize_11eb3c0, Acquire, Release, kInlineCount_11ead60, refCount, object, shared, items, capacity, size, inlineItems, heapItems, unk00, unk04, unk10, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

constexpr std::uint32_t kInlineCount_11ead60 = 32;

// An object that counts its owners.
class RefObject_11ead60
{
public:
    virtual ~RefObject_11ead60();

    long refCount;  // 08
};
static_assert(offsetof(RefObject_11ead60, refCount) == 0x8, "refCount offset");

// Holds one reference to an object.
class RefPointer_11ead60
{
public:
    RefPointer_11ead60(RefObject_11ead60* a_object) : object(a_object) { Acquire(a_object); }
    RefPointer_11ead60(const RefPointer_11ead60& a_other) : object(a_other.object) { Acquire(a_other.object); }
    ~RefPointer_11ead60() { Release(object); }

    RefPointer_11ead60& operator=(RefPointer_11ead60 a_other)
    {
        if (a_other.object != object) {
            RefObject_11ead60* const old = object;
            Acquire(a_other.object);
            object = a_other.object;
            Release(old);
        }
        return *this;
    }

    static void Acquire(RefObject_11ead60* a_object)
    {
        if (a_object) {
            // The count is shared between threads.
            _InterlockedIncrement(&a_object->refCount);
        }
    }

    static void Release(RefObject_11ead60* a_object)
    {
        if (a_object) {
            // The count is shared between threads.
            if (_InterlockedDecrement(&a_object->refCount) == 0) {
                delete a_object;
            }
        }
    }

    RefObject_11ead60* object;  // 00
};

struct Source_11ead60
{
    std::uint8_t       unk00[0x28];  // 00
    RefObject_11ead60* shared;       // 28
};
static_assert(offsetof(Source_11ead60, shared) == 0x28, "shared offset");

struct SourceArray_11ead60
{
    std::uint64_t    unk00;  // 00
    Source_11ead60** items;  // 08
    std::uint32_t    unk10;  // 10
    std::uint32_t    unk14;  // 14
    std::uint32_t    size;   // 18
};
static_assert(offsetof(SourceArray_11ead60, size) == 0x18, "size offset");

// Room for 32 pointers in place, or a heap block once they no longer fit.
struct SmallStorage_11ead60
{
    SmallStorage_11ead60() : capacity(INT32_MIN) {}

    std::int32_t capacity;  // 00; negative while the pointers are stored in place
    union
    {
        RefPointer_11ead60* heapItems;
        std::uint8_t        inlineItems[kInlineCount_11ead60 * sizeof(RefPointer_11ead60)];
    };  // 08
};

struct ArraySize_11ead60
{
    ArraySize_11ead60();   // external: 0xce0970
    ~ArraySize_11ead60();  // external: 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

class PointerArray_11ead60 : public SmallStorage_11ead60, public ArraySize_11ead60
{
public:
    PointerArray_11ead60() {}
    explicit PointerArray_11ead60(const SourceArray_11ead60& a_source);  // compared: 0x11ead60
    ~PointerArray_11ead60();                                             // external: 0x11eafd0
};
static_assert(sizeof(PointerArray_11ead60) == 0x110, "PointerArray_11ead60 size");

// Changes the number of pointers; added ones are empty.
void SetSize_11eb3c0(PointerArray_11ead60* a_array, std::uint32_t a_size);  // external: 0x11eb3c0
