// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeb0610 NiFixedAllocator_eb0610::VicinityFind
// CI hash: 0xeb0610 ?VicinityFind@NiFixedAllocator_eb0610@@QEAAPEAUChunk@1@PEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_1_o2.cpp:264
// Adapted bodies: NiFixedAllocator_eb0610::VicinityFind, from src/f4staging/f4blk_141b40000_1_o2.cpp (0x141b414e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiFixedAllocator_eb0610.h"

// Looks for the chunk that holds p, searching outward in both directions from m_pkDeallocChunk; returns null when neither direction finds it.
NiFixedAllocator_eb0610::Chunk* NiFixedAllocator_eb0610::VicinityFind(void* p)
{
    Chunk* pkLower = m_pkDeallocChunk;
    Chunk* pkUpper = m_pkDeallocChunk + 1;
    std::size_t stLength = m_ucNumBlocks * m_stBlockSize;
    Chunk* pkLowerBound = m_pkChunks;
    Chunk* pkUpperBound = m_pkChunks + m_stNumChunks;
    if (pkUpper == pkUpperBound) {
        pkUpper = 0;
    }
    for (;;) {
        if (pkLower) {
            if (pkLower->HasBlock(p, stLength)) {
                return pkLower;
            }
            if (pkLower == pkLowerBound) {
                pkLower = 0;
                if (0 == pkUpper) {
                    break;
                }
            } else {
                --pkLower;
            }
        }
        if (pkUpper) {
            if (pkUpper->HasBlock(p, stLength)) {
                return pkUpper;
            }
            if (++pkUpper == pkUpperBound) {
                pkUpper = 0;
                if (0 == pkLower) {
                    break;
                }
            }
        }
    }
    return 0;
}
