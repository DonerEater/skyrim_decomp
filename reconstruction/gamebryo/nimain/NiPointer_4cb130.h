// Source exposure: mixed (community headers; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 (similar body: NiRefObject::DecRefCount, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 (similar body: NiPointer::NiPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 (similar body: NiPointer::NiPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 (similar body: NiPointer::~NiPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_d_f4.cpp:56 (similar body: NiPointer::operator=, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:160 resembles NiPointer::operator* (found by the origin check after drafting; not opened while drafting, nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant_helpers_variant.cpp:126 (similar body: NiPointer::operator*, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:40412 (similar body: NiPointer::operator*, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:45 (similar body: NiPointer::operator*, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:23 (similar body: NiPointer::Attach, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// NiRefObject, DeleteThis, IncRefCount, _refCount, DecRefCount, NiPointer, get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// remaining, _ptr, a_object, a_rhs, Attach, old: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The counted base of the scene objects.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(&_refCount);
    }

    // The last owner deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        const long remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

private:
    // volatile: changed only through the interlocked intrinsics
    volatile long _refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// One owner of a counted object, or of none. The NiPointer in NiPointer.h stores a copied pointer once; the functions that
// include this header store it a second time when they attach it.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    explicit NiPointer(T* a_object) : _ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }
    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr) { Attach(a_rhs._ptr); }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* const old = _ptr;
            Attach(a_rhs._ptr);
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    bool operator==(const NiPointer& a_rhs) const { return _ptr == a_rhs._ptr; }
    T&   operator*() const { return *_ptr; }
    T*   operator->() const { return _ptr; }
    T*   get() const { return _ptr; }

private:
    // Counts one more owner of an object and stores the pointer to it.
    void Attach(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        _ptr = a_object;
    }

    T* _ptr;  // 00
};
