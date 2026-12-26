// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6b77a0 ChunkQueue_6b77a0::Function6b77a0
// CI hash: 0x6b77a0 ?Function6b77a0@ChunkQueue_6b77a0@@QEAAXPEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_6b77a0.h"

namespace {
// Advances a chunk-end pointer into the next chunk when it reaches the end of a_chunk.
inline void** NormalizeEnd_6b77a0(Chunk_6b77a0* a_chunk, void** a_ptr)
{
    void** result = a_ptr;
    if (a_chunk && a_ptr >= &a_chunk->items[16]) {
        if (a_chunk->next) {
            result = &a_chunk->next->items[0];
        }
    }
    return result;
}
}  // namespace

// Moves every pointer entry from this queue into a_dst and clears each moved source slot to null.
void ChunkQueue_6b77a0::Function6b77a0(ChunkQueue_6b77a0* a_dst)
{
    void** const origRead = readPtr;
    void** endPtr = writePtr;
    Chunk_6b77a0* const endChunk = writeChunk;

    ChunkIterator_6b77a0 it;
    if (origRead == endPtr) {
        it.ptr = NormalizeEnd_6b77a0(endChunk, endPtr);
        it.chunk = nullptr;
    } else {
        it.chunk = blocks.headChunk;
        it.ptr = it.chunk ? origRead : nullptr;
    }

    endPtr = NormalizeEnd_6b77a0(endChunk, endPtr);
    while (it.ptr != endPtr) {
        *a_dst->ReserveBack() = *it.ptr;
        *it.ptr = nullptr;
        it.Advance();
    }
}
