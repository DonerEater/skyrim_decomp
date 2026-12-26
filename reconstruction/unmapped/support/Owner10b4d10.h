// Source exposure: mixed (this project's units for 0x1069160 and 0x10af5e0; the pinned image listing; through AutoMemContext.h and MemoryManager.h, community headers, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the array follows ItemArray of Owner1069160.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner10b4d10, Reset, Arrays10b4d10, first, second, held, unk00, a_reset, kHeapContext, a_memory, a_manager, a_name: GUESS(low)
// ScrapHeap, Deallocate, GetThreadScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "Owner1069160.h"

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

// The scratch heap of one thread.
class ScrapHeap
{
public:
    void Deallocate(void* a_memory);  // callee at 0xcdfc60
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, const char* a_name);  // callee at 0xcdd7e0; the parameters as in ThreadScrapHeap_cdd7e0.h

// Two arrays that live on the scratch heap.
struct Arrays10b4d10
{
    std::uint64_t            unk00;   // 00
    ItemArray<std::uint64_t> first;   // 08
    ItemArray<std::uint32_t> second;  // 18
};

class Owner10b4d10
{
public:
    // The allocation context during the reset.
    static constexpr std::uint32_t kHeapContext = 0x35;

    void Reset(bool a_reset);  // compared: 0x10b4d10

    std::uint64_t  unk00[3];  // 00
    Arrays10b4d10* held;      // 18
};
static_assert(offsetof(Owner10b4d10, held) == 0x18, "Owner10b4d10::held offset");
