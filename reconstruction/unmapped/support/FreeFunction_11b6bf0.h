// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Key11b6bf0, RefTarget11b6bf0, SmartPtr11b6bf0, Manager11b6bf0, Obj11b6bf0, g_manager11b6bf0, Function11b83e0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Key11b6bf0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Key11b6bf0) == 0x0C, "Key11b6bf0 size");

struct RefTarget11b6bf0
{
    virtual ~RefTarget11b6bf0() = default;  // 00

    volatile long refCount08;  // 08  // volatile: atomic reference count modified via _Interlocked* intrinsics.
};
static_assert(offsetof(RefTarget11b6bf0, refCount08) == 0x08, "RefTarget11b6bf0::refCount08 offset");

struct SmartPtr11b6bf0
{
    // 0x11b6bf0 inlined constructor
    SmartPtr11b6bf0()
        : ptr(nullptr)
    {
    }

    // 0x11b6bf0 inlined destructor
    ~SmartPtr11b6bf0()
    {
        RefTarget11b6bf0* const p = ptr;
        if (p != nullptr) {
            // Atomic reference-count decrement before deleting on last release.
            if (_InterlockedExchangeAdd(&p->refCount08, -1) == 1) {
                delete p;
            }
        }
    }

    SmartPtr11b6bf0& operator=(const SmartPtr11b6bf0& a_rhs)
    {
        RefTarget11b6bf0* const next = a_rhs.ptr;
        RefTarget11b6bf0* const prev = ptr;
        if (next != prev) {
            if (next != nullptr) {
                // Atomic reference-count increment on copy.
                _InterlockedIncrement(&next->refCount08);
            }
            ptr = next;
            if (prev != nullptr) {
                // Atomic reference-count decrement on previous target.
                if (_InterlockedExchangeAdd(&prev->refCount08, -1) == 1) {
                    delete prev;
                }
            }
        }
        return *this;
    }

    RefTarget11b6bf0* ptr;  // 00
};

struct Obj11b6bf0;

struct Manager11b6bf0
{
    virtual void VFunc00();  // 00
    virtual bool Lookup(Obj11b6bf0* a_obj, SmartPtr11b6bf0* a_cur, SmartPtr11b6bf0* a_out);  // 08
};

extern Manager11b6bf0* g_manager11b6bf0;

// noexcept: target 0x11b6bf0 has no unwind state transition after this call.
void Function11b83e0(Obj11b6bf0* a_obj, const Key11b6bf0* a_key, SmartPtr11b6bf0* a_ptr) noexcept;  // 0x11b83e0

struct Obj11b6bf0
{
    void Init11b6bf0(const Key11b6bf0* a_key);  // compared: 0x11b6bf0

    Key11b6bf0      key00;     // 00
    std::uint8_t    unk0C[0x14];  // 0C
    SmartPtr11b6bf0 ptr20;     // 20
    std::uint16_t   unk28;     // 28
};
static_assert(offsetof(Obj11b6bf0, ptr20) == 0x20, "Obj11b6bf0::ptr20 offset");
static_assert(offsetof(Obj11b6bf0, unk28) == 0x28, "Obj11b6bf0::unk28 offset");
