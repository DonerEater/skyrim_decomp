// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: adapted (BSTSmallArrayHeapAllocator::GetData); the rest is an original reconstruction from the pinned image listing; the release order follows the matched 0x7a4ce0 (reconstruction/skyrim/ai/movement/SmallArrayHolder7a4ce0_7a4ce0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArray, BSTSmallArrayHeapAllocator, BSTArrayBase, size, capacity, local, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Free, GetData, InlineBytes, unk00, unk04, unkA0, array: GUESS(low)
// SmallArrayHoldercd27f0, SmallArrayHolder1246f40, SmallArrayHolder1247d70: STANDIN GUESS(low); the classes that own the arrays are not known
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData, from the inline accessor CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT), as in the matched 0x7a4ce0; the name GetData is a guess and not taken from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_c_f4.cpp:53 resembles BSTSmallArrayHeapAllocator::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e6a160.cpp:89 resembles BSTSmallArray::~BSTSmallArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// The element count of an engine array.
struct BSTArrayBase
{
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
struct BSTSmallArrayHeapAllocator
{
    // Starts with the inline storage in use.
    BSTSmallArrayHeapAllocator() : capacity(INT32_MIN) {}

    void Free();  // callee at 0xce2900

    // The elements, wherever they are kept.
    void* GetData() { return capacity < 0 ? static_cast<void*>(local) : heap; }

    std::int32_t  capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// A small array whose elements need no destructor of their own.
template <std::size_t InlineBytes>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<InlineBytes>, public BSTArrayBase
{
public:
    // Gives the storage back.
    ~BSTSmallArray()
    {
        if (this->GetData() != nullptr) {
            this->Free();
            size = 0;
        }
    }
};

class SmallArrayHoldercd27f0
{
public:
    ~SmallArrayHoldercd27f0();

    std::uint8_t        unk00[0x10];  // 00
    BSTSmallArray<0x20> array;        // 10
};

class SmallArrayHolder1246f40
{
public:
    ~SmallArrayHolder1246f40();

    std::uint8_t        unk00[0x18];  // 00
    BSTSmallArray<0x78> array;        // 18
};

class SmallArrayHolder1247d70
{
public:
    ~SmallArrayHolder1247d70();

    std::uint8_t        unk00[0x18];  // 00
    BSTSmallArray<0x78> array;        // 18
    std::uint64_t       unkA0;        // A0; not used here, the array of 0x1212bf0 holds these objects 0xA8 bytes apart
};
