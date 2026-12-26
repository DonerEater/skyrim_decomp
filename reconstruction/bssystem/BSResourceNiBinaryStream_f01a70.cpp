// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the copy, swap and write sequence, which follows reconstruction/bssystem/BSFile_eaf320.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf01a70 BSResourceNiBinaryStream::Functionf01a70
// Adapted bodies: BSResourceNiBinaryStream::Functionf01a70, as said above
#include "BSResourceNiBinaryStream_f01a70.h"

static constexpr std::size_t kScrapAlignment = 8;

// Writes through a swapped copy of the bytes. The copy lives on the thread's scrap heap, or on the game heap when that has no room.
std::uint32_t BSResourceNiBinaryStream::Functionf01a70(const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents)
{
    std::uint32_t written;
    if (a_componentSizes) {
        void* heapBlock = nullptr;
        void* swapped;
        void* scrapBlock = GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(a_bytes, kScrapAlignment);
        if (scrapBlock) {
            swapped = scrapBlock;
        } else {
            heapBlock = MemoryManager::Instance().Allocate(a_bytes, 0, false);
            swapped = heapBlock;
        }

        Copy_10c240(swapped, a_bytes, a_buffer, a_bytes);
        Functioneae2e0(swapped, a_bytes, a_componentSizes, a_numComponents);
        written = Functionf018a0(swapped, a_bytes);

        if (scrapBlock) {
            GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(scrapBlock);
        } else if (heapBlock) {
            Function121210(heapBlock);
        }
    } else {
        written = Functionf018a0(a_buffer, a_bytes);
    }
    return written;
}
