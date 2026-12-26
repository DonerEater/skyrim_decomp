// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; executable RTTI, community headers and sibling game-code names and body, through the included header).
// Code origin: the append is adapted from the sibling BSTArray::Add body as bscore/BSTArray_3aa130.h holds it; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_f4_mbstarray.cpp:104 (similar body: BSTArray::Add; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14a15a0 MemoryPageList14a15a0::Append
// CI hash: 0x14a15a0 ?Append@MemoryPageList14a15a0@@QEAAI$$QEAUMemoryPageData14a15a0@@@Z
// Adapted bodies: MemoryPageList14a15a0::Append, from BSTArray::Add of bscore/BSTArray_3aa130.h (fo4-private@1b765c70, author-permission), without the test for a failed growth and with the element moved in.
#include "MemoryPageList14a15a0.h"

#include <new>
#include <utility>

// Moves a page record to the end of the list and returns its index.
std::uint32_t MemoryPageList14a15a0::Append(MemoryPageData14a15a0&& a_page)
{
    using Storage = BSTSmallArrayHeapAllocator<3 * sizeof(MemoryPageData14a15a0)>;
    const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Storage>(this), QAllocSize(), sizeof(MemoryPageData14a15a0));
    // NOTE: original quirk: a failed growth is not tested for, unlike in the merged arrays.
    new (static_cast<MemoryPageData14a15a0*>(QBuffer()) + index) MemoryPageData14a15a0(std::move(a_page));
    return index;
}
