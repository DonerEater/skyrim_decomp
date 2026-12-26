// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: shared declarations of the units that include this file; the counting follows CommonLibSSE-NG, the order of the steps the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSIntrusiveRefCounted::IncRef and BSIntrusiveRefCounted::DecRef follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h (MIT); BSTSmartPointer::~BSTSmartPointer and BSTSmartPointer::Reset follow the merged bscore/BSTSmartPointer.h; BSTSmartPointer::operator= has the shape of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_f_o2.cpp:661 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_f_o2.cpp:661 (BSTSmartPointer::operator=, BSIntrusiveRefCounted::DecRef)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 (BSIntrusiveRefCounted::DecRef)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_c_f4.cpp:55 resembles BSTSmartPointer::Reset (named by the origin check after the code was written; CC0-1.0)
// BSIntrusiveRefCounted, IncRef, DecRef, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, _refCount, get, _ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// held, old, Reset: GUESS(low); that the pointer class derives from its counting class is a guess too, which gives the image's offsets in the merged skyrim/ai/combat/CombatPathT_8e8f40.h
#pragma once

#include <cstdint>
#include <intrin.h>

// The reference count that shared engine objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // Adds one reference; other threads may count at the same time.
    std::uint32_t IncRef() { return static_cast<std::uint32_t>(_InterlockedIncrement(&_refCount)); }
    // Drops one reference; other threads may count at the same time.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount)); }

    // volatile: changed only through the interlocked intrinsics
    volatile long _refCount;  // 0
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// How a smart pointer counts its object. It has no data.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    // Starts without an object.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Shares the given object and lets go of the one held before.
    BSTSmartPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* old = _ptr;
            if (a_rhs) {
                a_rhs->IncRef();
            }
            _ptr = a_rhs;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    // Gives the reference back early.
    void Reset()
    {
        T* held = _ptr;
        if (held) {
            _ptr = nullptr;
            if (held->DecRef() == 0) {
                delete held;
            }
        }
    }

    // True when the pointer is set.
    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }
    // Gives access to the object.
    T* get() const { return _ptr; }

    T* _ptr;  // 0
};
