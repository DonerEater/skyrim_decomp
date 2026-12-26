// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSTArray_1099760::SetSize, BSTArray_1099760, SetSize, BSScrapArrayAllocator_1099760, Allocate, Reallocate, NiRefObject_1099760, NiPointer_1099760, CharacterProxyListener_1099760, bhkCharacterController_1099760, bhkCharProxyController_1099760, DeleteThis, DecRefCount, Clear, ConstructDefaultItems, DestructItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// refCount, unknown08, object, newRefCount, unknown00, buffer, capacity, size, a_newSize, a_elementSize, a_frontCount, a_shiftCount, a_backCount, a_startIndex, a_count, item, count, i, result: GUESS(low); an array of counted controllers in scrap memory that changes its size
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

class NiRefObject_1099760 {
public:
    virtual ~NiRefObject_1099760();  // 00
    virtual void DeleteThis();       // 01

    // The count is shared between threads, so it changes in one interlocked step.
    void DecRefCount()
    {
        const std::uint32_t newRefCount = _InterlockedDecrement(&refCount);  // several threads release the same object
        if (newRefCount == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

class CharacterProxyListener_1099760 {
public:
    virtual ~CharacterProxyListener_1099760();  // 00

    std::uint64_t unknown08;  // 08
};

// Partial view of bhkCharacterController: only its counted base. No data members: partial view of bhkCharacterController.
class bhkCharacterController_1099760 : public NiRefObject_1099760 {
};

// Partial view of bhkCharProxyController: only its two bases. No data members: partial view of bhkCharProxyController.
class bhkCharProxyController_1099760 : public CharacterProxyListener_1099760, public bhkCharacterController_1099760 {
};

class NiPointer_1099760 {
public:
    NiPointer_1099760() : object(nullptr) {}
    ~NiPointer_1099760()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    bhkCharProxyController_1099760* object;  // 00
};

// Takes the array's block from scrap memory.
class BSScrapArrayAllocator_1099760 {
public:
    bool Allocate(std::uint32_t a_newSize, std::uint32_t a_elementSize);  // callee at 0xce1010
    bool Reallocate(std::uint32_t a_newSize, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                    std::uint32_t a_elementSize);  // callee at 0xce10a0

    void* unknown00;           // 00
    NiPointer_1099760* buffer;  // 08
    std::uint32_t capacity;    // 10
};

class BSTArray_1099760 : public BSScrapArrayAllocator_1099760 {
public:
    bool SetSize(std::uint32_t a_newSize);  // compared: 0x1099760

    // Destroys every element and keeps the block.
    void Clear()
    {
        NiPointer_1099760* item = buffer;
        if (item) {
            std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~NiPointer_1099760();
                ++item;
            }
            size = 0;
        }
    }

    void ConstructDefaultItems(std::uint32_t a_startIndex, std::uint32_t a_count)
    {
        NiPointer_1099760* item = buffer + a_startIndex;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) NiPointer_1099760;
            ++item;
        }
    }

    void DestructItems(std::uint32_t a_startIndex, std::uint32_t a_count);  // callee at 0x10996e0

    std::uint32_t size;  // 18
};
