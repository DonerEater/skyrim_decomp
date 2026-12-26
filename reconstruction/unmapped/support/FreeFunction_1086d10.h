// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1086d10, RefObject1086d10, RefPointer1086d10, Vec16_1086d10, Source1086d10, Dest1086d10, Slot00, Release, refCount, values, object, ref, vec, tag, unk00, unk14: GUESS(low) STANDIN; the classes are not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObject1086d10
{
    virtual void Slot00();   // 00
    virtual void Release();  // 01

    // volatile: the count is shared between threads and the interlocked functions take it this way
    volatile long refCount;  // 08
};
static_assert(offsetof(RefObject1086d10, refCount) == 0x08, "RefObject1086d10::refCount offset");

// A counted reference to an object; the last one to go releases the object.
class RefPointer1086d10
{
public:
    // Takes a reference to the object a_other refers to and drops the one held before.
    RefPointer1086d10& operator=(const RefPointer1086d10& a_other)
    {
        RefObject1086d10* const oldObject = object;
        RefObject1086d10* const newObject = a_other.object;
        if (oldObject != newObject) {
            if (newObject) {
                // The count is shared between threads, so it changes atomically.
                _InterlockedIncrement(&newObject->refCount);
            }
            object = newObject;
            // The last reference to go, counted atomically, releases the object.
            if (oldObject && _InterlockedDecrement(&oldObject->refCount) == 0) {
                oldObject->Release();
            }
        }
        return *this;
    }

    RefObject1086d10* object;  // 00
};

// Four values that are copied together.
struct Vec16_1086d10
{
    float values[4];  // 00
};
static_assert(sizeof(Vec16_1086d10) == 0x10, "Vec16_1086d10 size");

struct Source1086d10
{
    std::uint8_t unk00[0x98];  // 00
    RefPointer1086d10 ref;     // 98
    Vec16_1086d10 vec;         // A0
    std::uint32_t tag;         // B0
};
static_assert(offsetof(Source1086d10, ref) == 0x98, "Source1086d10::ref offset");
static_assert(offsetof(Source1086d10, vec) == 0xA0, "Source1086d10::vec offset");
static_assert(offsetof(Source1086d10, tag) == 0xB0, "Source1086d10::tag offset");

struct Dest1086d10
{
    std::uint8_t unk00[0x08];  // 00
    RefPointer1086d10 ref;     // 08
    std::uint32_t tag;         // 10
    std::uint8_t unk14[0x0C];  // 14
    Vec16_1086d10 vec;         // 20
};
static_assert(offsetof(Dest1086d10, ref) == 0x08, "Dest1086d10::ref offset");
static_assert(offsetof(Dest1086d10, tag) == 0x10, "Dest1086d10::tag offset");
static_assert(offsetof(Dest1086d10, vec) == 0x20, "Dest1086d10::vec offset");

void Function1086d10(const Source1086d10* a_src, Dest1086d10* a_dst);  // compared: 0x1086d10
