// Source exposure: mixed (community headers; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the release order follows the matched 0x3eb1e0 (reconstruction/leaves/BSScrapArrayDtor.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_5_f4_mbsscraparray-bstarray.cpp:94 (similar body: BSScrapArray::~BSScrapArray, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, data, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Free, allocator: GUESS(low)
// Element9c5200, Clear, unk00: STANDIN GUESS(low); only the size and the address of the clearing function are known. The exception data has a terminate state around the element's call, so the call stands in an inline destructor
// i: GUESS(low)
// item, count: GUESS(low)
#pragma once

#include <cstdint>

// The storage of a scratch array, which keeps the heap it came from.
struct BSScrapArrayAllocator
{
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Free();  // callee at 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};

// The element count of an engine array.
struct BSTArrayBase
{
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// A scratch array whose elements have destructors.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    BSScrapArray() {}

    // Destroys the elements in order, then gives the storage back.
    ~BSScrapArray()
    {
        if (data) {
            const std::uint32_t count = size;
            T* item = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};

// The elements of the array.
struct Element9c5200
{
    ~Element9c5200() { Clear(); }

    void Clear();  // callee at 0x1491a00

    std::uint8_t unk00[0x10];  // 00
};
