// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426e4f60.cpp:154
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426e4f60.cpp:77
// BSTSmallSharedArray, BSTSmartPointer148d120, BSTSmartPointerIntrusiveRefCount148d120, Acquire, Release, IncRef, BoundScript, uiRefCount, pPtr, uiSize, pSharedStorage, QBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names with an address are views of the types without it
// BoundScriptList148d120, inlineItem, a_object, a_other: GUESS(low) STANDIN
// Function630200: GUESS(low) STANDIN; named as in bsscript/OptionalReference_9c00a0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_2_f4.cpp:485 resembles BSTSmallSharedArray::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

void Function630200(void* a_object);  // callee at 0x630200, gives a counted object back

// A script bound to an object; only its reference count is declared.
class BoundScript
{
public:
    // Counts one more holder; the count is shared between threads.
    void IncRef() { _InterlockedIncrement(&uiRefCount); }

    long uiRefCount;  // 00
};

// How a smart pointer counts the object it holds.
template <class T>
struct BSTSmartPointerIntrusiveRefCount148d120
{
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRef();
        }
        return a_object;
    }

    static void Release(T* a_object) { Function630200(a_object); }
};

// Holds one reference to a counted object.
template <class T, template <class> class RefCountPolicy>
class BSTSmartPointer148d120
{
public:
    BSTSmartPointer148d120(const BSTSmartPointer148d120& a_other) :
        pPtr(a_other.pPtr)
    {
        RefCountPolicy<T>::Acquire(a_other.pPtr);
    }

    ~BSTSmartPointer148d120() { RefCountPolicy<T>::Release(pPtr); }

    BSTSmartPointer148d120& operator=(const BSTSmartPointer148d120& a_other)
    {
        if (a_other.pPtr != pPtr) {
            T* old = pPtr;
            pPtr = RefCountPolicy<T>::Acquire(a_other.pPtr);
            RefCountPolicy<T>::Release(old);
        }
        return *this;
    }

    T* pPtr;  // 00
};

// An array that keeps a single element in place and shares the storage of a longer one.
template <class T>
class BSTSmallSharedArray
{
public:
    BSTSmallSharedArray& operator=(const BSTSmallSharedArray& a_other);

    std::uint32_t uiSize;  // 00
    union
    {
        T* pSharedStorage;  // any other number of elements
        T  inlineItem;      // exactly one element
    };  // 08
};

using BoundScriptList148d120 = BSTSmallSharedArray<BSTSmartPointer148d120<BoundScript, BSTSmartPointerIntrusiveRefCount148d120>>;
static_assert(sizeof(BoundScriptList148d120) == 0x10, "BoundScriptList148d120 size");

// Copies the element or shares the storage of the other array.
template <class T>
BSTSmallSharedArray<T>& BSTSmallSharedArray<T>::operator=(const BSTSmallSharedArray& a_other)
{
    if (a_other.uiSize == 1) {
        if (uiSize == 1) {
            inlineItem = a_other.inlineItem;
        } else {
            new (&inlineItem) T(a_other.inlineItem);
        }
    } else {
        if (uiSize == 1) {
            inlineItem.~T();
        }
        pSharedStorage = a_other.pSharedStorage;
    }
    uiSize = a_other.uiSize;
    return *this;
}
