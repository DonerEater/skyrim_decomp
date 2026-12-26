// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10e3850, BlockHeader_10e3850, VirtualFree: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::int32_t __stdcall VirtualFree(void* address, std::size_t size, std::uint32_t freeType);

struct BlockHeader_10e3850
{
    std::uint64_t flagsAndSize;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(BlockHeader_10e3850) == 0x20, "BlockHeader_10e3850 is 0x20 bytes");

struct HkpObj_10e3850
{
    // Records or unlinks a freed block of size bytes (out of line).
    void RecordFree(BlockHeader_10e3850* header, std::int64_t size);

    // Coalesces adjacent free blocks and returns the merged block header (out of line).
    BlockHeader_10e3850* Coalesce(BlockHeader_10e3850* header);

    // Finalizes free-list bookkeeping after freeing a block (out of line).
    void FinishFree();

    // Frees userPtr, coalesces neighboring blocks, and decommits interior 256 KiB pages if enabled.
    void FreeBlock(void* userPtr);

    std::uint8_t unk00[0xc4];
    std::int32_t usedBytes;
    std::uint8_t unkC8[8];
    std::uint8_t decommitEnabled;
};
static_assert(offsetof(HkpObj_10e3850, usedBytes) == 0xc4, "usedBytes at 0xc4");
static_assert(offsetof(HkpObj_10e3850, decommitEnabled) == 0xd0, "decommitEnabled at 0xd0");
