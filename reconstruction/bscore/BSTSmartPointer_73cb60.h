// Source exposure: mixed (community declarations; sibling sources, for resemblance only; the pinned image listing).
// Code origin: declarations and bodies follow the community classes; the count is taken and given back as the pinned image listing of the including units shows
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011fa60.cpp:48 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011fa60.cpp:51 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_e_f4.cpp:54 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_f4.cpp:160 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141330000_b_f4.cpp:427 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_6_f4.cpp:130 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_6_f4.cpp:136 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:116 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:76 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_d_o2.cpp:328 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:709 resembles BSTSmartPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403fcc20.cpp:89 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_9_f4.cpp:40 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:70 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_c_f4_mbsintrusiverefcounted-bstarrayheap.cpp:50 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The merged bscore/BSTSmartPointer.h can only give a reference back; the units here also take, copy and replace one. The merged bscore/BSIntrusiveRefCounted.h leaves a new count unset; the community class starts it at zero, as here.
// Adapted bodies: BSTSmartPointer's members and BSTSmartPointerIntrusiveRefCount's (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h and include/RE/B/BSIntrusiveRefCounted.h, MIT)
// BSTSmartPointer, BSTSmartPointer::BSTSmartPointer, BSTSmartPointer::operator=, BSTSmartPointer::_ptr, BSTSmartPointer::get, BSTSmartPointerIntrusiveRefCount, BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release, a_rhs, a_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <intrin.h>

// Counts the owners of an object, none at first.
struct BSIntrusiveRefCounted
{
    std::uint32_t _refCount{ 0 };  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// How a smart pointer counts the holders of its object.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    // Adds one holder.
    static void Acquire(T* a_ptr)
    {
        // the count is shared across threads; volatile: the interlocked intrinsics take a volatile long pointer
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_ptr->_refCount));
    }

    // Takes one holder off; the last one deletes the object.
    static void Release(T* a_ptr)
    {
        // the count is shared across threads; volatile: the interlocked intrinsics take a volatile long pointer
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&a_ptr->_refCount)) == 0) {
            delete a_ptr;
        }
    }
};

// Holds one reference to a shared object.
template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    // Holds nothing yet.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Takes a reference to the object.
    explicit BSTSmartPointer(T* a_rhs) : _ptr(a_rhs)
    {
        if (_ptr) {
            RefManager<T>::Acquire(_ptr);
        }
    }

    // Takes a reference of its own.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            RefManager<T>::Acquire(_ptr);
        }
    }

    // Gives the reference back, as in the merged bscore/BSTSmartPointer.h.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held) {
            RefManager<T>::Release(held);
        }
    }

    // Takes over the other pointer's object and gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs) { return *this = a_rhs._ptr; }

    // Takes over another object and gives the old one back.
    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                RefManager<T>::Acquire(a_rhs);
            }
            _ptr = a_rhs;
            if (old) {
                RefManager<T>::Release(old);
            }
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};
