// Source exposure: mixed (community headers; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 (similar body: NiRefObject::DecRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 (similar body: NiPointer::NiPointer, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 (similar body: NiPointer::NiPointer, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 (similar body: NiPointer::~NiPointer, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_d_f4.cpp:56 (similar body: NiPointer::operator=, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:23 (similar body: NiPointer::Attach, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: none; the cited bodies are only look-alikes
// NiRefObject, DeleteThis, IncRefCount, _refCount, DecRefCount, _ptr, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// count, unk0C, a_ptr, a_other, Attach, old, get: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The base with the count.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // counts are updated atomically across engine threads
        _InterlockedIncrement(&_refCount);
    }
    // The last holder deletes the object; the count is atomic for the same reason.
    void DecRefCount()
    {
        // the same count, shared across threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics above
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to its object. The pointer in NiPointer.h stores a copied pointer once; in the functions that use
// this header the copy of another NiPointer sets the pointer and then attaches it, which sets it again.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
    }
    NiPointer(const NiPointer& a_other) : _ptr(a_other._ptr) { Attach(a_other._ptr); }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& a_other)
    {
        if (_ptr != a_other._ptr) {
            *this = a_other._ptr;
        }
        return *this;
    }

    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* old = _ptr;
            Attach(a_ptr);
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    operator T*() const { return _ptr; }
    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }

private:
    // Takes one more reference to the object and stores the pointer.
    void Attach(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
        _ptr = a_ptr;
    }

    T* _ptr;  // 00
};
