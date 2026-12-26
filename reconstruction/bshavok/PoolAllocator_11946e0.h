// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BlockHeader_11946e0, SubPool_11946e0, PoolAllocator_11946e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Header for an allocated memory block tracking active count.
struct BlockHeader_11946e0
{
    std::uint8_t unk00[0x20];   // 00
    std::uint64_t allocCount;   // 20
};

// Sub-pool queried for fast-path allocations.
struct SubPool_11946e0
{
    void* TryAlloc(std::size_t a_size, std::size_t a_align, BlockHeader_11946e0** a_outHeader);

    std::uint64_t unk00;  // 00
};

// Two-stage pool allocator that retries after growing from primary or fallback pages.
struct PoolAllocator_11946e0
{
    void* AcquirePage();
    void* GrowFromPage(std::size_t a_size, std::size_t a_align, void* a_page, bool* a_retry);
    void* Allocate(std::size_t a_size, std::size_t a_align);

    std::uint8_t unk00[0x28];   // 000
    SubPool_11946e0 subPool;    // 028
    std::uint8_t unk30[0x6C8];  // 030
    void* fallbackPage;         // 6F8
};
static_assert(sizeof(PoolAllocator_11946e0) == 0x700, "PoolAllocator_11946e0 size");
