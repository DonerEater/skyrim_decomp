// Source exposure: mixed (community headers; sibling sources; sibling symbol map; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the merged smart pointer and the cited sibling bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointerIntrusiveRefCount and BSTSmartPointer, from the merged bsscript/SkyrimVM_9d7450.h; BSTSmartPointer::reset, after f4blk_1406e0000_a_o2.cpp:616 and f4g_140e5bbe0.cpp:471 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_a_o2.cpp:616
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:471 (reset)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:134 (the same class; read for comparison)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_3_f4.cpp:100 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fe3e0.cpp:92 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:504 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400c9ad0.cpp:104 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, BSTSmartPointer::reset, BSTSmartPointer::get, BSTSmartPointer::_ptr, _refCount, a_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// old, a_object: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "BSIntrusiveRefCounted.h"

// Takes and gives back shares of an object that counts them in _refCount. It has no data; the pointer derives from it.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    // Adds a share, if there is an object, and hands the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            // the count is shared across threads
            _InterlockedIncrement(reinterpret_cast<long*>(&a_object->_refCount));
        }
        return a_object;
    }

    // Drops a share; the last one deletes the object.
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(reinterpret_cast<long*>(&a_object->_refCount)) == 0) {
            delete a_object;
        }
    }
};

// Keeps a counted object alive while it is held.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    explicit BSTSmartPointer(T* a_ptr) : _ptr(a_ptr) { BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_ptr); }
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_rhs._ptr); }
    ~BSTSmartPointer() { BSTSmartPointerIntrusiveRefCount<T>::Release(_ptr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr) {
            T* const old = _ptr;
            _ptr = BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_rhs._ptr);
            BSTSmartPointerIntrusiveRefCount<T>::Release(old);
        }
        return *this;
    }

    // Holds another object and gives the old one's share back.
    void reset(T* a_object)
    {
        T* const old = _ptr;
        if (old != a_object) {
            _ptr = BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_object);
            BSTSmartPointerIntrusiveRefCount<T>::Release(old);
        }
    }

    // Lets the object go and holds nothing.
    void reset()
    {
        T* const old = _ptr;
        if (old) {
            _ptr = nullptr;
            BSTSmartPointerIntrusiveRefCount<T>::Release(old);
        }
    }

    T*       get() const { return _ptr; }
    T*       operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<void*>) == 0x8, "BSTSmartPointer size");
