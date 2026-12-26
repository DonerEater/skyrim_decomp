// Source exposure: mixed (the pinned image listing; through bscore/AutoMemContext.h and bscore/MemoryManager.h, community headers, sibling symbol-file names and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xed76d0 Objed76d0::Functioned76d0
// CI hash: 0xed76d0 ?Functioned76d0@Objed76d0@@QEAA_NPEAPEAX0@Z
// Adapted bodies: none
#include "Objed76d0.h"

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// The memory context that the block is counted under.
constexpr std::uint32_t kMemoryContext = 8;
// Size and alignment of the block in bytes.
constexpr std::size_t  kBlockSize = 0x400;
constexpr std::int32_t kBlockAlignment = 0x80;

// Allocates one aligned block and stores its address in both results. Returns false when the allocation failed; the
// results are null then.
bool Objed76d0::Functioned76d0(void** a_block, void** a_start)
{
    AutoMemContext context(kMemoryContext);
    void* const block = MemoryManager::Instance().Allocate(kBlockSize, kBlockAlignment, true);
    *a_block = block;
    *a_start = block;
    return block != nullptr;
}
