// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/NiStandardAllocator_eaf760.h; bscore/BSThread_ce3fe0.h, labelled there; declarations of gamebryo/nimain/NiFixedAllocator_eb0530.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeb07d0 NiFixedAllocator_eb07d0::Allocate
// CI hash: 0xeb07d0 ?Allocate@NiFixedAllocator_eb07d0@@QEAAPEAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_1_o2.cpp:405
// Adapted bodies: NiFixedAllocator_eb07d0::Allocate, from src/f4staging/f4blk_141b40000_1_o2.cpp (0x141b41690) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiFixedAllocator_eb07d0.h"

// Under the lock, picks the empty chunk or a chunk with a free block, makes a new chunk when there is none, and returns one block of it.
void* NiFixedAllocator_eb07d0::Allocate()
{
    EnterCriticalSection(&m_kCriticalSection);
    if (m_pkAllocChunk && !m_pkAllocChunk->blocksAvailable) {
        m_pkAllocChunk = 0;
    }
    if (m_pkEmptyChunk) {
        m_pkAllocChunk = m_pkEmptyChunk;
        m_pkEmptyChunk = 0;
    }
    if (!m_pkAllocChunk) {
        for (std::size_t i = 0; i < m_stNumChunks; ++i) {
            if (m_pkChunks[i].blocksAvailable) {
                m_pkAllocChunk = &m_pkChunks[i];
                break;
            }
        }
        // NOTE: original tests the pointer again, also when the loop has just set it from the chunk array.
        if (!m_pkAllocChunk) {
            // Make room first, so that nothing can fail once the new chunk holds storage.
            Reserve(m_stNumChunks + 1);
            Chunk newChunk;
            newChunk.Init(m_stBlockSize, m_ucNumBlocks);
            AddChunk(newChunk);
            m_pkAllocChunk = &m_pkChunks[m_stNumChunks - 1];
            m_pkDeallocChunk = m_pkChunks;
        }
    }
    void* result = m_pkAllocChunk->Allocate(m_stBlockSize);
    LeaveCriticalSection(&m_kCriticalSection);
    return result;
}
