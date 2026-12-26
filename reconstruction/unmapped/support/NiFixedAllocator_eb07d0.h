// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/NiStandardAllocator_eaf760.h; bscore/BSThread_ce3fe0.h, labelled there; declarations of gamebryo/nimain/NiFixedAllocator_eb0530.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// NiFixedAllocator_eb07d0::Allocate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// Init, data, firstAvailable, blocksAvailable, pvMem, stSizeInBytes, blockSize, blocks, i, p, newChunk, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Chunk, Reserve, m_stBlockSize, m_ucNumBlocks, m_pkChunks, m_stNumChunks, m_stMaxNumChunks, m_pkAllocChunk, m_pkDeallocChunk, m_pkEmptyChunk, m_kCriticalSection, count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// NiFixedAllocator_eb07d0: STANDIN GUESS(low); partial view of NiFixedAllocator (gamebryo/nimain/NiFixedAllocator_eb0530.h): what the code uses
// Functioneacb50, unk09, unk0A, unk0C, unk40: GUESS(low); names chosen here
// CalleeEACAF0: from bscore/NiStandardAllocator_eaf760.h, labelled there
// AddChunk, chunk: GUESS(low)
// CriticalSection, EnterCriticalSection, LeaveCriticalSection: from bscore/BSThread_ce3fe0.h, labelled there
// index: GUESS(low); name chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSThread_ce3fe0.h"
#include "../../bscore/NiStandardAllocator_eaf760.h"

void* Functioneacb50(void* pvMem, std::size_t stSizeInBytes);  // callee at 0xeacb50

// Partial view of NiFixedAllocator: m_stBlockSize, m_ucNumBlocks, m_pkChunks and others.
struct NiFixedAllocator_eb07d0
{
    struct Chunk
    {
        // Allocates the chunk's storage and writes into each free block the number of the next one.
        void Init(std::size_t blockSize, std::uint8_t blocks)
        {
            data = static_cast<std::uint8_t*>(CalleeEACAF0(blockSize * blocks, 4));
            firstAvailable = 0;
            blocksAvailable = blocks;
            std::uint8_t i = 0;
            for (std::uint8_t* p = data; i != blocks; p += blockSize) {
                *p = ++i;
            }
        }
        // Takes the first free block of the chunk, or returns null when none is left.
        void* Allocate(std::size_t blockSize)
        {
            if (!blocksAvailable) {
                return 0;
            }
            std::uint8_t* result = data + firstAvailable * blockSize;
            firstAvailable = *result;
            --blocksAvailable;
            return result;
        }

        std::uint8_t* data;             // 00
        std::uint8_t  firstAvailable;   // 08
        std::uint8_t  blocksAvailable;  // 09
    };

    // Grows the chunk array when the count is above its capacity.
    void Reserve(std::size_t count)
    {
        if (count > m_stMaxNumChunks) {
            m_pkChunks = static_cast<Chunk*>(Functioneacb50(m_pkChunks, count * sizeof(Chunk)));
            m_stMaxNumChunks = count;
        }
    }
    // Appends a copy of the chunk, growing the array first when it is full.
    void AddChunk(const Chunk& chunk)
    {
        std::size_t index = m_stNumChunks;
        Reserve(index + 1);
        m_pkChunks[index] = chunk;
        ++m_stNumChunks;
    }

    // Under the lock, picks the empty chunk or a chunk with a free block, makes a new chunk when there is none, and returns one block of it.
    void* Allocate();

    std::size_t             m_stBlockSize;       // 00
    std::uint8_t            m_ucNumBlocks;       // 08
    std::uint8_t            unk09;               // 09
    std::uint16_t           unk0A;               // 0A
    std::uint32_t           unk0C;               // 0C
    Chunk*                  m_pkChunks;          // 10
    std::size_t             m_stNumChunks;       // 18
    std::size_t             m_stMaxNumChunks;    // 20
    Chunk*                  m_pkAllocChunk;      // 28
    Chunk*                  m_pkDeallocChunk;    // 30
    Chunk*                  m_pkEmptyChunk;      // 38
    std::uint64_t           unk40[8];            // 40
    CriticalSection         m_kCriticalSection;  // 80
};
