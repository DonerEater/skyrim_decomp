// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiRefObject_155d970, NiPointer_155d970, ShadowMapData_155d970, BSTArrayBase_155d970, BSTArrayHeapAllocator_155d970, BSTArray_155d970, DeleteThis, DecRefCount, Clear, DestructItems, Deallocate, m_uiRefCount, m_pObject, spFirst, spSecond, header, trailer, data, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject_155d970
{
public:
    virtual ~NiRefObject_155d970();
    virtual void DeleteThis();

    // Atomically decrements the reference count and deletes this object when it reaches zero.
    void DecRefCount()
    {
        // Decrement reference count atomically.
        std::uint32_t uiNewRefCount = _InterlockedDecrement(reinterpret_cast<long*>(&m_uiRefCount));
        if (uiNewRefCount == 0)
            DeleteThis();
    }

    std::uint32_t m_uiRefCount;  // 08
};

template <class T>
class NiPointer_155d970
{
public:
    // Drops the held reference on destruction.
    ~NiPointer_155d970()
    {
        if (m_pObject)
            m_pObject->DecRefCount();
    }

    T* m_pObject;  // 00
};

struct ShadowMapData_155d970
{
    std::uint8_t header[0x40];                // 00
    NiPointer_155d970<NiRefObject_155d970> spFirst;   // 40
    NiPointer_155d970<NiRefObject_155d970> spSecond;  // 48
    std::uint8_t trailer[0xA0];               // 50
};

class BSTArrayHeapAllocator_155d970
{
public:
    void Deallocate();

    void* data;          // 00
    std::uint64_t unk08; // 08
};

class BSTArrayBase_155d970
{
public:
    std::uint32_t size;  // 00
};

template <class T, class Allocator>
class BSTArray_155d970 : public Allocator, public BSTArrayBase_155d970
{
public:
    void Clear(bool abFreeMemory);

    // Runs the destructor on aiCount elements starting at aiStartIndex.
    void DestructItems(std::uint32_t aiStartIndex, std::uint32_t aiCount)
    {
        T* item = static_cast<T*>(this->data) + aiStartIndex;
        for (std::uint32_t i = 0; i < aiCount; ++i, ++item)
            item->~T();
    }
};
