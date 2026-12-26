// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// RefObject_1970b0, RefPtr_1970b0, BaseStream_1970b0, DerivedStream_1970b0, FormatPath_1970b0, Function1970b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

/// Reference-counted base object with an atomic 32-bit reference count and virtual self-deletion.
struct RefObject_1970b0
{
    virtual void VFunc0();
    virtual void DeleteThis();

    // volatile: shared atomic reference count updated by _InterlockedIncrement/_InterlockedDecrement.
    volatile long refCount;
};
static_assert(offsetof(RefObject_1970b0, refCount) == 0x08, "RefObject_1970b0::refCount offset");

/// Intrusive owning pointer to a RefObject_1970b0.
struct RefPtr_1970b0
{
    RefObject_1970b0* ptr;

    void Assign(RefObject_1970b0* next)
    {
        RefObject_1970b0* prev = ptr;
        if (prev != next)
        {
            if (next != nullptr)
            {
                // Atomically increment intrusive object reference count.
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            // Atomically decrement previous reference count and self-delete on zero.
            if (prev != nullptr && _InterlockedDecrement(&prev->refCount) == 0)
            {
                prev->DeleteThis();
            }
        }
    }
};
static_assert(offsetof(RefPtr_1970b0, ptr) == 0x00, "RefPtr_1970b0::ptr offset");
static_assert(sizeof(RefPtr_1970b0) == 0x08, "RefPtr_1970b0 size");

/// Base object-stream reader holding an array of loaded root objects at offset 0x260.
struct BaseStream_1970b0
{
    BaseStream_1970b0();
    virtual void VFunc0();

    bool Load(const char* path, std::uint32_t flags);

    std::uint8_t unk008[0x258];
    RefObject_1970b0** objects260;
    std::uint32_t unk268;
    std::uint32_t objectCount26C;
    std::uint8_t unk270[0x3B0];
};
static_assert(offsetof(BaseStream_1970b0, objects260) == 0x260, "BaseStream_1970b0::objects260 offset");
static_assert(offsetof(BaseStream_1970b0, objectCount26C) == 0x26C, "BaseStream_1970b0::objectCount26C offset");
static_assert(sizeof(BaseStream_1970b0) == 0x620, "BaseStream_1970b0 size");

/// Derived stream that clears two trailing pointer slots on construction and cleans up out of line.
struct DerivedStream_1970b0 : public BaseStream_1970b0
{
    DerivedStream_1970b0()
        : BaseStream_1970b0()
    {
        field628 = nullptr;
        field620 = nullptr;
    }

    ~DerivedStream_1970b0();

    void* field620;
    void* field628;
};
static_assert(offsetof(DerivedStream_1970b0, field620) == 0x620, "DerivedStream_1970b0::field620 offset");
static_assert(offsetof(DerivedStream_1970b0, field628) == 0x628, "DerivedStream_1970b0::field628 offset");
static_assert(sizeof(DerivedStream_1970b0) == 0x630, "DerivedStream_1970b0 size");

/// Formats a source path into a fixed-size output buffer.
extern void FormatPath_1970b0(const char* src, char* dst, std::uint32_t dstSize);

/// Formats the input path into a stack buffer, loads a DerivedStream_1970b0, and assigns its first root object (or null).
void Function1970b0(void* unused, const char* path, RefPtr_1970b0* outObject);  // compared: 0x1970b0
