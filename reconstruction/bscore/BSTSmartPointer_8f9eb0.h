// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the release, which follows the cited sibling body; the merged bscore/BSTSmartPointer.h has a pointer that cannot be made from an object or assigned, which the functions here do
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Release from the cited sibling (CC0-1.0); CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:14 has the same form without the null test (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140521830.cpp:25 resembles BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:186 resembles BSTSmartPointerIntrusiveRefCount::Release (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402adf20.cpp:594 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1146 resembles BSTSmartPointer::operator= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:115
// BSIntrusiveRefCounted: EXE_RTTI
// BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, _refCount, BSTSmartPointer, BSTSmartPointer::operator=, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointerIntrusiveRefCount, BSTSmartPointerIntrusiveRefCount::Release, apObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ptr, a_ptr, object, old: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// The holder count that shared engine objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // Counts one more holder.
    std::uint32_t IncRef() const
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount)));  // volatile: the interlocked functions take a volatile long pointer
    }

    // Counts one holder less and gives the number that is left.
    std::uint32_t DecRef() const
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)));  // volatile: the interlocked functions take a volatile long pointer
    }

    // volatile: the community declaration of this count is volatile
    mutable volatile std::uint32_t _refCount;  // 0
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// How a smart pointer counts an object that carries its own count.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Release(T* apObject);
};

// Takes one holder off the object and deletes it when that was the last one.
template <class T>
void BSTSmartPointerIntrusiveRefCount<T>::Release(T* apObject)
{
    if (apObject && apObject->DecRef() == 0) {
        delete apObject;
    }
}

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Holds nothing.
    BSTSmartPointer() : ptr(nullptr) {}
    // Takes a reference to the object, if there is one.
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }
    BSTSmartPointer(const BSTSmartPointer& a_rhs);  // declared only; a copy has to be counted
    // Gives the reference back.
    ~BSTSmartPointer() { BSTSmartPointerIntrusiveRefCount<T>::Release(ptr); }

    // Takes a reference on the other pointer's object, then drops the reference on the old one, when they differ.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const object = a_rhs.ptr;
        T* const old = ptr;
        if (object != old) {
            if (object) {
                object->IncRef();
            }
            ptr = object;
            BSTSmartPointerIntrusiveRefCount<T>::Release(old);
        }
        return *this;
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};
