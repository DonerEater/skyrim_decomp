// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSScript::BSScriptStack_14a04e0::CalculateVariablePosition, Variable, MemoryPage, MemoryPageData, StackFrame, GetPageForFrame, IsInRange, uiType, uiValue, uiPageSize, cData, uiCapacity, bLocal, aLocal, pHeap, pPage, uiAvailableMemoryInBytes, uiRefCount, pPolicy, pProfilePolicy, kPages: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BSScript, BSScriptStack_14a04e0: GUESS(low); resolves the memory page index and byte offset of a stack frame variable
#pragma once

#include <cstdint>

namespace BSScript
{
struct Variable_14a04e0
{
    std::uint64_t uiType;
    std::uint64_t uiValue;
};

struct MemoryPage_14a04e0
{
    // Returns true when apPtr falls inside this page's data buffer.
    bool IsInRange(const void* apPtr) const
    {
        const std::uint8_t* pPtr = static_cast<const std::uint8_t*>(apPtr);
        return pPtr >= cData && pPtr < cData + uiPageSize;
    }

    unsigned int uiPageSize;
    std::uint8_t cData[4];
};

template <class T, std::uint32_t N>
struct SmallPageArray_14a04e0
{
    // Returns a pointer to inline storage when bLocal is set, otherwise the heap buffer.
    const T* QBuffer() const
    {
        return bLocal ? aLocal : pHeap;
    }

    // Returns the page entry at the given index.
    const T& operator[](unsigned int auiIndex) const
    {
        return QBuffer()[auiIndex];
    }

    std::uint32_t uiCapacity : 31;
    std::uint32_t bLocal : 1;
    std::uint32_t uiUnk04;
    union
    {
        T aLocal[N];
        T* pHeap;
    };
    std::uint32_t size;
    std::uint32_t uiUnk3C;
};

class StackFrame_14a04e0
{
public:
    std::uint64_t pParent;
    StackFrame_14a04e0* pPreviousFrame;
    std::uint64_t pOwningFunction;
    std::uint64_t pOwningObjectType;
    unsigned int uiIP;
    unsigned int uiUnk24;
    Variable_14a04e0 kSelf;
    unsigned int uiSize;
    bool bInstructionsValid;
    std::uint8_t cUnk3D;
    std::uint16_t usUnk3E;
};

class BSScriptStack_14a04e0
{
public:
    struct MemoryPageData
    {
        MemoryPage_14a04e0* pPage;
        unsigned int uiAvailableMemoryInBytes;
        unsigned int uiUnk0C;
    };

    void CalculateVariablePosition(const StackFrame_14a04e0* apFrame, unsigned int auiIndex, unsigned int& aruiPageIndex, unsigned int& aruiByteOffset) const;

private:
    // Finds the index of the memory page containing apFrame.
    unsigned int GetPageForFrame(const StackFrame_14a04e0* apFrame) const
    {
        unsigned int uiPage = 0;
        bool bFound = false;
        while (uiPage < kPages.size && !bFound)
        {
            bFound = kPages[uiPage].pPage->IsInRange(apFrame);
            if (!bFound)
            {
                ++uiPage;
            }
        }
        return uiPage;
    }

    std::uint64_t uiRefCount;
    std::uint64_t pPolicy;
    std::uint64_t pProfilePolicy;
    SmallPageArray_14a04e0<MemoryPageData, 3> kPages;
};
}
