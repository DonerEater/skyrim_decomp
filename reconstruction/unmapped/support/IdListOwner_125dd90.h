// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included BSTArray_3aa130.h; 2013 map symbol names and community headers through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IdListOwner_125dd90, IdList125dd90, IdList125dd90::AddUnique, IdListOwner_125dd90::AddUnique, Begin, End, Items, Iterator, ids, id, a_id: GUESS(low) STANDIN; what the numbers stand for is not known
// unk000: GUESS(low); named by offset, purpose unknown
// BSTArray, BSTArrayHeapAllocator, iSize, pBuffer, Add: from bscore/BSTArray_3aa130.h, labelled there
// BSTArrayConstIterator125c000: from FreeFunction_125c000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "FreeFunction_125c000.h"

// An engine array of numbers that can hold each number once. The included BSTArray has no iteration, so the ends are worked out here as in FreeFunction_125c000.h.
class IdList125dd90 : public BSTArray<std::uint32_t, BSTArrayHeapAllocator>
{
public:
    // Appends a_id unless the list already has it.
    void AddUnique(const std::uint32_t& a_id)
    {
        for (Iterator id = Begin(); id != End(); ++id) {
            if (*id == a_id) {
                return;
            }
        }
        Add(a_id);
    }

private:
    using Iterator = BSTArrayConstIterator125c000<std::uint32_t>;

    const std::uint32_t* Items() const { return static_cast<const std::uint32_t*>(pBuffer); }

    // The ends of the list; both are null when it is empty.
    Iterator Begin() const
    {
        if (iSize == 0) {
            return Iterator(nullptr);
        }
        return Iterator(Items());
    }

    Iterator End() const
    {
        if (iSize == 0) {
            return Iterator(nullptr);
        }
        return Iterator(Items() + iSize);
    }
};

// A partial view of the class that owns the list.
class IdListOwner_125dd90
{
public:
    void AddUnique(std::uint32_t a_id);  // compared: 0x125dd90

    std::uint64_t unk000[0x42];  // 000
    IdList125dd90 ids;           // 210
};
static_assert(offsetof(IdListOwner_125dd90, ids) == 0x210, "IdListOwner_125dd90::ids offset");
