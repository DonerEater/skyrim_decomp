// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiTArray_fe1c80::Compact, IncRefCount, DecRefCount, DeleteSelf, Allocate, Deallocate, uiRefCount, m_pObject, m_pBase, m_usMaxSize, m_usSize, m_usESize, m_usGrowBy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NiTArray_fe1c80, RefObj_fe1c80, Ptr_fe1c80, Alloc_fe1c80, NiMalloc_fe1c80, NiFree_fe1c80: GUESS(low); compacts non-null smart pointers in a NiTArray and shrinks its buffer
#pragma once

#include <cstddef>
#include <intrin.h>

void* NiMalloc_fe1c80(std::size_t size);  // external: 0xeac790
void NiFree_fe1c80(void* pMemory);  // external: 0xeaca30

struct RefObj_fe1c80
{
    virtual ~RefObj_fe1c80();
    virtual void DeleteSelf();

    // Increments the intrusive reference count atomically.
    void IncRefCount()
    {
        // Atomic increment matches engine intrusive refcount behavior.
        _InterlockedIncrement(&uiRefCount);
    }

    // Decrements the intrusive reference count atomically and deletes self at zero.
    long DecRefCount()
    {
        // Atomic decrement matches engine intrusive refcount behavior.
        long lCount = _InterlockedDecrement(&uiRefCount);
        if (lCount == 0)
            DeleteSelf();
        return lCount;
    }

    long uiRefCount;
};

template <class T>
class Ptr_fe1c80
{
public:
    // Constructs a smart pointer and retains apObject when non-null.
    Ptr_fe1c80(T* apObject = 0) : m_pObject(apObject)
    {
        if (m_pObject)
            m_pObject->IncRefCount();
    }

    // Releases the held object when non-null.
    ~Ptr_fe1c80()
    {
        if (m_pObject)
            m_pObject->DecRefCount();
    }

    // Assigns from another smart pointer, retaining the new target before releasing the old.
    Ptr_fe1c80& operator=(const Ptr_fe1c80& aPointer)
    {
        if (m_pObject != aPointer.m_pObject)
        {
            T* pOld = m_pObject;
            T* pNew = aPointer.m_pObject;
            if (pNew)
                pNew->IncRefCount();
            m_pObject = pNew;
            if (pOld)
                pOld->DecRefCount();
        }
        return *this;
    }

    // Returns true when this pointer differs from aPointer.
    bool operator!=(const Ptr_fe1c80& aPointer) const { return m_pObject != aPointer.m_pObject; }

private:
    T* m_pObject;
};

template <class T>
struct Alloc_fe1c80
{
    // Allocates storage for uiCount elements via NiMalloc.
    static T* Allocate(unsigned int uiCount) { return static_cast<T*>(NiMalloc_fe1c80(sizeof(T) * uiCount)); }

    // Frees element storage via NiFree.
    static void Deallocate(T* pArray) { NiFree_fe1c80(pArray); }
};

class NiTArray_fe1c80
{
public:
    virtual ~NiTArray_fe1c80();

    void Compact();

protected:
    Ptr_fe1c80<RefObj_fe1c80>* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
};
