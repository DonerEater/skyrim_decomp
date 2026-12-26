// Source exposure: mixed (community declarations; the image's run-time type information; sibling decompilations, only for bodies that resemble these; the pinned image listing).
// Code origin: adapted from the community declarations and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSIntrusiveRefCounted::IncRef and ::DecRef and the members of BSTSmartPointer, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h and BSTSmartPointer.h (MIT), without assertions
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_f_o2.cpp:580 resembles BSTSmartPointer::operator-> (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1146 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_b_f4.cpp:283 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp:466 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:122 resembles BSIntrusiveRefCounted::IncRef (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:76 resembles BSTSmartPointer::~BSTSmartPointer (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_0_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:84 resembles BSTSmartPointer::operator= (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_f4.cpp:232 resembles BSTSmartPointer::reset (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (nothing was adapted from it; CC0-1.0)
// BSIntrusiveRefCounted: EXE_RTTI
// _refCount, IncRef, DecRef, BSTSmartPointer, _ptr, reset, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::Release, incoming, old, a_object: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// The counted part of a shared object.
struct BSIntrusiveRefCounted
{
    // Adds one reference.
    void IncRef()
    {
        // the count is shared between threads
        _InterlockedIncrement(&_refCount);
    }

    // Gives up one reference and returns how many are left.
    std::uint32_t DecRef()
    {
        // the count is shared between threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount));
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long _refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Shares ownership of a counted object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}
    // Declared only: a copy has to be counted.
    BSTSmartPointer(const BSTSmartPointer& a_rhs);
    // The last owner deletes the object.
    ~BSTSmartPointer() { Release(_ptr); }

    // Takes a reference to the other pointer's object and drops the old one.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const incoming = a_rhs._ptr;
        T* const old = _ptr;
        if (incoming != old) {
            if (incoming) {
                incoming->IncRef();
            }
            _ptr = incoming;
            Release(old);
        }
        return *this;
    }

    // Lets go of the object.
    void reset()
    {
        T* const old = _ptr;
        if (old) {
            _ptr = nullptr;
            Release(old);
        }
    }

    // The object pointed to.
    T* operator->() const { return _ptr; }
    // True when there is an object.
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00

private:
    // Gives one reference back and deletes the object with the last one.
    static void Release(T* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }
};
