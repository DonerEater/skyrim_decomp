// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Chunk_6b77a0, BlockList_6b77a0, ChunkIterator_6b77a0, ChunkQueue_6b77a0, AllocateChunk_6b77a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Chunk_6b77a0 {
    void* items[16];     // 0x00
    Chunk_6b77a0* next;  // 0x80
};
static_assert(sizeof(Chunk_6b77a0) == 0x88, "Chunk_6b77a0 size");
static_assert(offsetof(Chunk_6b77a0, next) == 0x80, "next offset");

struct BlockList_6b77a0 {
    void Append(Chunk_6b77a0* a_chunk)
    {
        a_chunk->next = nullptr;
        *tailNextPtr = a_chunk;
        tailNextPtr = &a_chunk->next;
    }

    Chunk_6b77a0* headChunk;     // 0x00
    Chunk_6b77a0** tailNextPtr;  // 0x08
};
static_assert(sizeof(BlockList_6b77a0) == 0x10, "BlockList_6b77a0 size");

struct ChunkIterator_6b77a0 {
    Chunk_6b77a0* chunk;
    void** ptr;

    void Advance()
    {
        ++ptr;
        if (ptr >= &chunk->items[16]) {
            chunk = chunk->next;
            if (chunk) {
                ptr = &chunk->items[0];
            }
        }
    }
};

struct ChunkQueue_6b77a0;
void* AllocateChunk_6b77a0(ChunkQueue_6b77a0* a_queue, std::size_t a_size);  // callee at 0xce3e60

struct ChunkQueue_6b77a0 {
    void** ReserveBack()
    {
        if (!writeChunk || writePtr == &writeChunk->items[16]) {
            Chunk_6b77a0* chunk = freeChunks;
            if (chunk) {
                freeChunks = chunk->next;
            } else {
                chunk = static_cast<Chunk_6b77a0*>(AllocateChunk_6b77a0(this, sizeof(Chunk_6b77a0)));
            }
            blocks.Append(chunk);
            writeChunk = chunk;
            writePtr = chunk->items;
            if (!readPtr) {
                readPtr = chunk->items;
            }
        }
        void** slot = writePtr;
        ++count;
        writePtr = slot + 1;
        return slot;
    }

    // Moves every pointer entry from this queue into a_dst and clears each moved source slot to null.
    void Function6b77a0(ChunkQueue_6b77a0* a_dst);  // compared: 0x6b77a0

    BlockList_6b77a0 blocks;    // 0x00
    Chunk_6b77a0* writeChunk;   // 0x10
    Chunk_6b77a0* freeChunks;   // 0x18
    void** writePtr;            // 0x20
    void** readPtr;             // 0x28
    std::uint32_t count;        // 0x30
};
static_assert(offsetof(ChunkQueue_6b77a0, writeChunk) == 0x10, "writeChunk offset");
static_assert(offsetof(ChunkQueue_6b77a0, freeChunks) == 0x18, "freeChunks offset");
static_assert(offsetof(ChunkQueue_6b77a0, writePtr) == 0x20, "writePtr offset");
static_assert(offsetof(ChunkQueue_6b77a0, readPtr) == 0x28, "readPtr offset");
static_assert(offsetof(ChunkQueue_6b77a0, count) == 0x30, "count offset");
