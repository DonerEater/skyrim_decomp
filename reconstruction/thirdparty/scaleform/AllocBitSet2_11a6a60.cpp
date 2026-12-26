// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: AllocBitSet2_11a6a60::ReallocInPlace.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11a6a60 ^\?ReallocInPlace@AllocBitSet2_11a6a60@@
// CI hash: 0x11a6a60 ?ReallocInPlace@AllocBitSet2_11a6a60@@QEAAPEAXPEAUHeapSegment_11a6a60@@PEAX_KPEA_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_f_o2.cpp:315
// Adapted bodies: AllocBitSet2_11a6a60::ReallocInPlace.
#include "AllocBitSet2_11a6a60.h"

// Grows or shrinks an existing allocation within its segment using adjacent free blocks when possible.
void* AllocBitSet2_11a6a60::ReallocInPlace(HeapSegment_11a6a60* seg, void* oldPtr, std::uint64_t newSize, std::uint64_t* oldSize)
{
    std::uint64_t  newBytes = newSize;
    std::uint8_t*  base     = seg->pData;
    std::uint8_t*  end      = base + seg->DataSize;
    std::uint32_t* bitSet   = GetBitSet(seg);
    std::uint64_t  shift    = MinAlignShift;
    std::uint64_t  start    = (reinterpret_cast<std::uint8_t*>(oldPtr) - base) >> shift;
    std::uint64_t  blocks   = BitSet2_11a6a60::GetBlockSize(bitSet, start);
    unsigned       alignSh  = BitSet2_11a6a60::GetAlignShift(bitSet, start, blocks);
    std::uint64_t  alignMsk = (std::uint64_t(1) << (alignSh + shift)) - 1;
    std::uint64_t  oldBytes = blocks << shift;
    std::uint8_t*  nextAdj;

    *oldSize = oldBytes;
    newBytes = (newBytes + alignMsk) & ~alignMsk;

    if (newBytes > oldBytes) {
        nextAdj = reinterpret_cast<std::uint8_t*>(oldPtr) + oldBytes;
        if (nextAdj < end && BitSet2_11a6a60::GetValue(bitSet, start + blocks) == 0) {
            std::uint64_t nextBlocks = reinterpret_cast<const BinLNode_11a6a60*>(nextAdj)->ShortSize;
            if (nextBlocks >= FreeBin_11a6a60::BinSize + 1) {
                nextBlocks = *reinterpret_cast<const std::uint64_t*>(nextAdj + sizeof(BinLNode_11a6a60));
            }
            std::uint64_t nextBytes = nextBlocks << shift;
            if (newBytes <= oldBytes + nextBytes) {
                Bin.Pull(nextAdj);
                std::uint64_t tailBytes = oldBytes + nextBytes - newBytes;
                if (tailBytes >= Heap_MinSize) {
                    std::uint8_t* tailBlock = reinterpret_cast<std::uint8_t*>(oldPtr) + newBytes;
                    const std::uint64_t tailBlocks = tailBytes >> shift;
                    const std::uint64_t nodeBytes  = tailBlocks << shift;
                    auto* listNode = reinterpret_cast<BinLNode_11a6a60*>(tailBlock);
                    if (tailBlocks < FreeBin_11a6a60::BinSize + 1) {
                        listNode->ShortSize =
                            *reinterpret_cast<std::uint32_t*>(tailBlock + nodeBytes - sizeof(std::uint32_t)) =
                                static_cast<std::uint32_t>(tailBlocks);
                    } else {
                        listNode->ShortSize =
                            *reinterpret_cast<std::uint32_t*>(tailBlock + nodeBytes - sizeof(std::uint32_t)) =
                                static_cast<std::uint32_t>(FreeBin_11a6a60::BinSize + 1);
                        *reinterpret_cast<std::uint64_t*>(tailBlock + sizeof(BinLNode_11a6a60)) =
                            *reinterpret_cast<std::uint64_t*>(tailBlock + nodeBytes - 2 * sizeof(std::uint64_t)) = tailBlocks;
                    }
                    listNode->pSegment = seg;
                    Bin.Push(tailBlock);
                    BitSet2_11a6a60::MarkFree(bitSet, (tailBlock - base) >> shift, tailBlocks);
                } else {
                    newBytes += tailBytes;
                }
                BitSet2_11a6a60::MarkBusy(bitSet, start, newBytes >> shift, alignSh);
                return oldPtr;
            }
        }
        return nullptr;
    }

    if (newBytes < oldBytes) {
        std::uint64_t thisTail = oldBytes - newBytes;
        std::uint64_t nextTail = 0;

        nextAdj = reinterpret_cast<std::uint8_t*>(oldPtr) + oldBytes;
        if (nextAdj < end && BitSet2_11a6a60::GetValue(bitSet, start + blocks) == 0) {
            std::uint64_t nextBlocks = reinterpret_cast<const BinLNode_11a6a60*>(nextAdj)->ShortSize;
            if (nextBlocks >= FreeBin_11a6a60::BinSize + 1) {
                nextBlocks = *reinterpret_cast<const std::uint64_t*>(nextAdj + sizeof(BinLNode_11a6a60));
            }
            nextTail = nextBlocks << shift;
        }
        if (thisTail + nextTail >= Heap_MinSize) {
            if (nextTail) {
                Bin.Pull(nextAdj);
            }
            nextAdj = reinterpret_cast<std::uint8_t*>(oldPtr) + newBytes;
            thisTail += nextTail;

            const std::uint64_t tailBlocks = thisTail >> shift;
            const std::uint64_t tailBytes = tailBlocks << shift;
            auto* listNode = reinterpret_cast<BinLNode_11a6a60*>(nextAdj);
            if (tailBlocks < FreeBin_11a6a60::BinSize + 1) {
                listNode->ShortSize =
                    *reinterpret_cast<std::uint32_t*>(nextAdj + tailBytes - sizeof(std::uint32_t)) =
                        static_cast<std::uint32_t>(tailBlocks);
            } else {
                listNode->ShortSize =
                    *reinterpret_cast<std::uint32_t*>(nextAdj + tailBytes - sizeof(std::uint32_t)) =
                        static_cast<std::uint32_t>(FreeBin_11a6a60::BinSize + 1);
                *reinterpret_cast<std::uint64_t*>(nextAdj + sizeof(BinLNode_11a6a60)) =
                    *reinterpret_cast<std::uint64_t*>(nextAdj + tailBytes - 2 * sizeof(std::uint64_t)) = tailBlocks;
            }
            listNode->pSegment = seg;
            Bin.Push(nextAdj);
            BitSet2_11a6a60::MarkBusy(bitSet, start, newBytes >> shift, alignSh);
            BitSet2_11a6a60::MarkFree(bitSet, (nextAdj - base) >> shift, tailBlocks);
        }
    }
    return oldPtr;
}
