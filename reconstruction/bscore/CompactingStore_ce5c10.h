// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CompactingStore_ce5c10::RequestCompact, IMemoryStoreBase_ce5c10, BlockHeader, FreeBlock, MergeFrom, PushFree, UpdateFree, MergeBlockList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// kNumSmallLists, unk08, firstBlock, smallBlocks, currentFree, unk250, numFreeBlocks, compactions, g_data3275638, a_amount, a_block, a_flag, a_list, a_previous, merged, block, i, gap, status, amount: GUESS(low); members, parameters and locals
#pragma once

#include <cstdint>

struct BlockHeader;
struct FreeBlock;

extern std::int32_t g_data3275638;  // data at 0x3275638; stops a compaction when it is set

// Something that hands out memory. No data members: partial view of IMemoryStoreBase_ce5c10.
class IMemoryStoreBase_ce5c10
{
public:
    virtual ~IMemoryStoreBase_ce5c10();
};

// A heap that moves its blocks together to win room.
class CompactingStore_ce5c10 : public IMemoryStoreBase_ce5c10
{
public:
    static constexpr std::uint32_t kNumSmallLists = 66;

    std::uint64_t RequestCompact(std::uint64_t a_amount);  // compared: 0xce5c10

private:
    std::uint64_t MergeFrom(FreeBlock* a_block);                                // callee at 0xce64a0
    std::uint64_t PushFree(FreeBlock*& a_block, bool a_flag);                   // callee at 0xce6670
    std::uint64_t UpdateFree(FreeBlock*& a_block);                              // callee at 0xce69f0
    BlockHeader*  MergeBlockList(FreeBlock*& a_list, BlockHeader* a_previous);  // callee at 0xce6c70

    std::uint8_t  unk08[0x28];                  // 008
    BlockHeader*  firstBlock;                   // 030
    FreeBlock*    smallBlocks[kNumSmallLists];  // 038
    FreeBlock*    currentFree;                  // 248
    std::uint8_t  unk250[0x40];                 // 250
    std::uint32_t numFreeBlocks;                // 290
    std::uint32_t compactions;                  // 294
};
static_assert(sizeof(CompactingStore_ce5c10) == 0x298, "the members up to the counters");
