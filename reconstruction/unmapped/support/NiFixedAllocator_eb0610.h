// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// HasBlock, m_pucData, p, pkLower, pkUpper, pkLowerBound, pkUpperBound, stLength, stChunkLength, pc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// NiFixedAllocator_eb0610::VicinityFind, Chunk, m_stBlockSize, m_ucNumBlocks, m_pkChunks, m_stNumChunks, m_pkDeallocChunk: GUESS(low)
// NiFixedAllocator_eb0610: STANDIN GUESS(low); partial view of NiFixedAllocator (gamebryo/nimain/NiFixedAllocator_eb0530.h): what the code uses
// unk08, unk09, unk0A, unk0C, unk20: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of NiFixedAllocator: m_stBlockSize, m_ucNumBlocks, m_pkChunks and others; the unknown members only keep the places.
struct NiFixedAllocator_eb0610
{
    struct Chunk
    {
        // True when p lies inside the block of stChunkLength bytes at m_pucData.
        bool HasBlock(void* p, std::size_t stChunkLength) const
        {
            std::uint8_t* pc = static_cast<std::uint8_t*>(p);
            return (m_pucData <= pc) && (pc < m_pucData + stChunkLength);
        }

        std::uint8_t* m_pucData;  // 00
        std::uint64_t unk08;      // 08
    };

    // Looks for the chunk that holds p, searching outward in both directions from m_pkDeallocChunk; returns null when neither direction finds it.
    Chunk* VicinityFind(void* p);

    std::size_t   m_stBlockSize;     // 00
    std::uint8_t  m_ucNumBlocks;     // 08
    std::uint8_t  unk09;             // 09
    std::uint16_t unk0A;             // 0A
    std::uint32_t unk0C;             // 0C
    Chunk*        m_pkChunks;        // 10
    std::size_t   m_stNumChunks;     // 18
    std::uint64_t unk20[2];          // 20
    Chunk*        m_pkDeallocChunk;  // 30
};
