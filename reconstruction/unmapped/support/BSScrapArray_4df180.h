// Source exposure: mixed (the included merged headers; CommonLibSSE-NG names; 2013 symbol map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, but the array members follow, and the smart pointer is, that of the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; same member function as 0x4df1f0 (unmapped/support/BSTArray_4df1f0), on the scrap heap
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScrapArray_4df180::Add, AddUninitialized and ConstructItems follow those of BSTArray in the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h
// BSScrapArray_4df180: GUESS(low) STANDIN
// BSScrapArray_4df180::Add, AddUninitialized, ConstructItems: SYMBOLS(tesv-2013-map); members of BSTArray there
// item, index, start, count, value: GUESS(low)
// i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a generic name NG also declares
#pragma once

#include "../../bscore/BSScrapArrayAllocator.h"
#include "BSTArray_4df1f0.h"

// An array on the scrap heap. The merged BSScrapArray of bscore/BSTArray.h cannot grow, and the merged BSTArray::Add asks its
// allocator for accessors that BSScrapArrayAllocator lacks, so the three members are written again for this storage.
template <class T>
class BSScrapArray_4df180 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Appends a copy of the item and returns its index, or BSTArrayNoIndex when growing fails.
    std::uint32_t Add(const T& item)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != BSTArrayNoIndex) {
            ConstructItems(index, 1, item);
        }
        return index;
    }

private:
    // Grows the array by one element through the allocator functor and returns the new index.
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
    }

    // Copy-constructs count items from value starting at start.
    void ConstructItems(std::uint32_t start, std::uint32_t count, const T& value)
    {
        T* item = static_cast<T*>(_data) + start;
        for (std::uint32_t i = 0; i < count; ++i, ++item) {
            new (item) T(value);
        }
    }
};
static_assert(sizeof(BSScrapArray_4df180<BSTSmartPointer<BSNavmesh>>) == 0x20, "scrap array size");
