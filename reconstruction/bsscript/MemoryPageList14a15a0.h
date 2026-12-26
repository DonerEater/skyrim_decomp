// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; executable RTTI, community headers and sibling game-code names and body, through the included header).
// Code origin: the append is adapted from the sibling BSTArray::Add body as bscore/BSTArray_3aa130.h holds it; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_f4_mbstarray.cpp:104 (similar body: BSTArray::Add; CC0-1.0)
// MemoryPageList14a15a0, MemoryPageData14a15a0, MemoryPageData14a15a0::MemoryPageData14a15a0, freeBytes, BSTAutoPointer14a15a0::object, a_page, a_other: GUESS(low) STANDIN; the page records of a script stack as in bsscript/BSScriptStack_149e860.h, which leaves the second field open
// BSTAutoPointer14a15a0, MemoryPage14a15a0, MemoryPageData14a15a0::page: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; BSTAutoPointer, MemoryPage and MemoryPageData::page of bsscript/BSScriptStack_149e860.h
// BSTArray, BSTArrayAllocatorFunctor, BSTSmallArrayHeapAllocator, BSTArrayBase: EXE_RTTI; declared and labelled in the included header
// MemoryPageList14a15a0::Append, AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); Append follows BSTArray::Add of bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "../bscore/BSTArray_8fc200.h"

struct MemoryPage14a15a0;

// Owns an object and deletes it at the end.
template <class T>
class BSTAutoPointer14a15a0
{
public:
    BSTAutoPointer14a15a0(BSTAutoPointer14a15a0&& a_other) :
        object(a_other.object)
    {
        a_other.object = nullptr;
    }
    ~BSTAutoPointer14a15a0();

    T* object;  // 00
};

// One memory page of a script stack; the record owns the page.
struct MemoryPageData14a15a0
{
    // Takes the page over from the other record.
    MemoryPageData14a15a0(MemoryPageData14a15a0&& a_other) :
        page(std::move(a_other.page)),
        freeBytes(a_other.freeBytes)
    {
    }

    BSTAutoPointer14a15a0<MemoryPage14a15a0> page;       // 00
    std::uint32_t                            freeBytes;  // 08
};
static_assert(sizeof(MemoryPageData14a15a0) == 0x10, "MemoryPageData14a15a0 size");

// The pages of a script stack, three of them without a heap block.
class MemoryPageList14a15a0 : public BSTArray<MemoryPageData14a15a0, BSTSmallArrayHeapAllocator<3 * sizeof(MemoryPageData14a15a0)>>
{
public:
    std::uint32_t Append(MemoryPageData14a15a0&& a_page);
};
static_assert(sizeof(MemoryPageList14a15a0) == 0x40, "MemoryPageList14a15a0 size");
