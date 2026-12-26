// Source exposure: mixed (the pinned image listing and its RTTI names; sibling source; community declarations and function bodies; CrashLogger PDB names).
// Code origin: adapted from the merged gamebryo/nimain/NiTArray_3fb9e0.h, whose sibling sources are cited below; the element allocation follows the merged leaves/NiTNewInterface.h.
// Adapted bodies: NiTArray::SetSize, NiTNewInterface::Deallocate, NiPointer::~NiPointer, the NiPointer constructor and NiPointer::operator= (the sibling sources cited below, CC0-1.0), NiRefObject::IncRefCount and NiRefObject::DecRefCount (shaped like the members of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 to 34, MIT), all as in the merged NiTArray_3fb9e0.h; NiTArray::NiTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h, MIT); NiTNewInterface::NewArray and operator new[] as in the merged leaves/NiTNewInterface.h (MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:126 (NiTArray::SetSize)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/unmapped/nitarray.cpp:325 (similar body: NiTArray::SetSize)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 (similar body: NiTNewInterface::Deallocate)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:374 (similar body: the NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/nipsysrotationmodifier_layout_support.h:361 (similar body: NiPointer::operator=)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArray, NiTNewInterface, NiPointer, NiRefObject: STANDIN EXE_RTTI; declared again because the merged NiTArray_3fb9e0.h has a pointer without a default constructor and an array without a constructor, NiTNewInterface.h has no array class, and no other merged NiTArray has a body for the resize
// NiAVObject: STANDIN EXE_RTTI; a flat view, the classes between it and NiRefObject are left out
// m_pBase, m_usMaxSize, m_usSize, m_usESize, m_usGrowBy, Deallocate, uiCapacity, pSaveBase, pArray: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged NiTArray_3fb9e0.h; uiCapacity and pSaveBase are the names SetSize uses in its src/unmapped/nitarray.cpp
// SetSize: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// DeleteThis, IncRefCount, DecRefCount, _refCount, _ptr, a_rhs, a_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::NiTArray, a_maxSize, a_growBy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NewArray, count, bytes, slot, next, old, T, Allocator: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// Base of the reference-counted engine objects. The count is shared between threads.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Interlocked: owners in several threads share the count.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }

    // The last owner deletes the object.
    void DecRefCount()
    {
        // Interlocked: owners in several threads share the count.
        long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

private:
    // volatile: the count changes through interlocked calls only.
    volatile long _refCount;  // 08
};

// Only reached through its reference count here.
class NiAVObject : public NiRefObject {};

// Smart pointer that holds one reference.
template <class T>
class NiPointer
{
public:
    NiPointer();  // compared callee: 0x17b040, clears the pointer

    // Takes a reference to the object.
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Pointer arrays come from the game heap.
    static void* operator new[](std::size_t bytes)
    {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }

    // Takes the new reference before it gives up the old one.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* old = _ptr;
        T* next = a_rhs._ptr;
        if (old != next) {
            if (next) {
                next->IncRefCount();
            }
            _ptr = next;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    bool operator!=(const NiPointer& a_rhs) const { return _ptr != a_rhs._ptr; }

private:
    T* _ptr;  // 00
};

// Allocation policy of an array whose elements need construction and destruction.
template <class T>
class NiTNewInterface
{
public:
    static T*   NewArray(unsigned int count);  // defined in NiTArray_2d6180.cpp; other units call the copy at 0xee3470
    // Destroys the elements and gives the block back.
    static void Deallocate(T* pArray) { delete[] pArray; }
};

// Growable array: allocated slots, slots in use and slots that are not empty are counted apart.
template <class T, class Allocator>
class NiTArray
{
public:
    // An array with room for a_maxSize elements, none of them in use.
    NiTArray(unsigned int a_maxSize = 0, unsigned int a_growBy = 1) :
        m_usMaxSize((unsigned short)a_maxSize), m_usSize(0), m_usESize(0), m_usGrowBy((unsigned short)a_growBy)
    {
        if (m_usMaxSize > 0) {
            m_pBase = Allocator::NewArray(m_usMaxSize);
        } else {
            m_pBase = nullptr;
        }
    }

    virtual ~NiTArray();
    void SetSize(unsigned int uiCapacity);

protected:
    T*             m_pBase;      // 08
    unsigned short m_usMaxSize;  // 10
    unsigned short m_usSize;     // 12
    unsigned short m_usESize;    // 14
    unsigned short m_usGrowBy;   // 16
};

// Moves the elements to a new block of the given size. Elements past the end are released first.
template <class T, class Allocator>
inline void NiTArray<T, Allocator>::SetSize(unsigned int uiCapacity)
{
    if (uiCapacity == m_usMaxSize) {
        return;
    }

    if (uiCapacity < m_usSize) {
        for (unsigned short i = (unsigned short)uiCapacity; i < m_usSize; i++) {
            T& slot = m_pBase[i];
            if (slot != nullptr) {
                slot = nullptr;
                m_usESize--;
            }
        }
        m_usSize = (unsigned short)uiCapacity;
    }

    T* pSaveBase = m_pBase;
    m_usMaxSize = (unsigned short)uiCapacity;
    if (uiCapacity > 0) {
        m_pBase = Allocator::NewArray(m_usMaxSize);
        unsigned short i;
        for (i = 0; i < m_usSize; i++) {
            m_pBase[i] = pSaveBase[i];
        }
        for (i = m_usSize; i < m_usMaxSize; i++) {
            m_pBase[i] = nullptr;
        }
    } else {
        m_pBase = nullptr;
    }

    Allocator::Deallocate(pSaveBase);
}

static_assert(sizeof(NiTArray<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>) == 0x18, "NiTArray size");
