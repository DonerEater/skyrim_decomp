// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AllocBitSet1_11a5ba0::Free, Free, Push, Merge, GetBitSet, SetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// FreeNode_11a5ba0, Segment_11a5ba0, FreeBin_11a5ba0, AllocBitSet1_11a5ba0, prev, next, segment, shortSize, longSize, dataSize, data, node, shift, left, right, seg, ptr, size, words, index, IsUsed, ClearBit, block, blocks, bytes, end, kBinSize, minAlignShift, bin, start, nextAdj, bitSet, unk00, unk08, unk1C: GUESS(low); frees a block of the allocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Segment_11a5ba0;

// The record kept inside a free block.
struct FreeNode_11a5ba0
{
    FreeNode_11a5ba0* prev;       // 00
    FreeNode_11a5ba0* next;       // 08
    Segment_11a5ba0*  segment;    // 10
    std::uint32_t     shortSize;  // 18
    std::uint32_t     unk1C;      // 1C
    std::size_t       longSize;   // 20
};

// Partial view of a heap segment; its bit set follows the header.
struct Segment_11a5ba0
{
    std::uint8_t  unk00[0x30];  // 00
    std::size_t   dataSize;     // 30
    std::uint8_t* data;         // 38
};

class FreeBin_11a5ba0
{
public:
    void Push(FreeNode_11a5ba0* node);  // callee at 0x11920a0
    void Merge(FreeNode_11a5ba0* node, std::size_t shift, bool left, bool right);  // callee at 0x11916c0
};

// Partial view of the one-bit allocator.
class AllocBitSet1_11a5ba0
{
public:
    void Free(Segment_11a5ba0* seg, void* ptr, std::size_t size);

private:
    static std::uint32_t* GetBitSet(Segment_11a5ba0* seg)
    {
        return static_cast<std::uint32_t*>(static_cast<void*>(seg + 1));
    }
    static bool IsUsed(const std::uint32_t* words, std::size_t index)
    {
        return (words[index >> 5] & (1u << (index & 31))) != 0;
    }
    static void ClearBit(std::uint32_t* words, std::size_t index) { words[index >> 5] &= ~(1u << (index & 31)); }
    static void SetSize(void* block, std::size_t blocks, std::size_t shift)
    {
        std::size_t       bytes = blocks << shift;
        FreeNode_11a5ba0* node = static_cast<FreeNode_11a5ba0*>(block);
        std::uint8_t*     end = static_cast<std::uint8_t*>(block) + bytes;
        if (blocks < kBinSize + 1) {
            node->shortSize = static_cast<std::uint32_t*>(static_cast<void*>(end))[-1] = static_cast<std::uint32_t>(blocks);
        } else {
            node->shortSize = static_cast<std::uint32_t*>(static_cast<void*>(end))[-1] = kBinSize + 1;
            node->longSize = static_cast<std::size_t*>(static_cast<void*>(end))[-2] = blocks;
        }
    }

    static constexpr std::uint32_t kBinSize = 64;

    std::size_t     minAlignShift;  // 00
    std::size_t     unk08;          // 08
    FreeBin_11a5ba0 bin;            // 10
};
