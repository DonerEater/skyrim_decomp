// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_eb0570 (the step that puts a block back into its chunk); the search and the locking are written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SmallBlockPool_eb0970, SmallBlockPool_eb0970::ReturnBlock, FindChunk, PushFree, PutBack, Contains, unk40, lock, unkA8: GUESS(low) STANDIN; the pool of the included FreeFunction_eb0570.h with the lock that the merged 0xeb06b0 sets up
// SmallBlockPool3281568, SmallBlockPool3281568::ReturnBlock, pools, kPoolCount: GUESS(low) STANDIN; the first two named as in bscore/NiStandardAllocator_eaf820.h, which declares the class without its pools; declared again for that reason
// EnterCriticalSection, LeaveCriticalSection: OBSERVED; kernel32 imports
// a_block, a_size, a_section, a_chunk, a_bytes, a_stride, bytes, end, below, above, emptyChunk, last, saved: GUESS(low)
// Chunkeb0570, Pooleb0570, Functioneacd60, CriticalSection_eb06b0: from unmapped/support/FreeFunction_eb0570.h, FreeFunction_eacd60.h and FreeFunction_eb06b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_eacd60.h"
#include "../unmapped/support/FreeFunction_eb0570.h"
#include "../unmapped/support/FreeFunction_eb06b0.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_eb06b0* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_eb06b0* a_section);

// Chunks of equally sized blocks behind a lock.
class SmallBlockPool_eb0970 : public Pooleb0570
{
public:
    // Finds the chunk that a_block belongs to and puts the block back, all under the lock.
    void ReturnBlock(unsigned char* a_block);  // compared: 0xeb0970

    std::uint8_t           unk40[0x40];  // 40
    CriticalSection_eb06b0 lock;         // 80
    std::uint8_t           unkA8[0x58];  // A8

private:
    // Whether a_block lies in the a_bytes bytes of a chunk.
    static bool Contains(const Chunkeb0570* a_chunk, const unsigned char* a_block, std::uint64_t a_bytes)
    {
        return a_chunk->data <= a_block && a_block < a_chunk->data + a_bytes;
    }

    // Looks for the chunk of a_block, going down and up from the current chunk in turns. Returns null when there is none.
    Chunkeb0570* FindChunk(const unsigned char* a_block)
    {
        const std::uint64_t bytes = limit * stride;
        Chunkeb0570*        below = current;
        Chunkeb0570* const  end = chunks + size;
        Chunkeb0570*        above = current + 1;
        if (above == end) {
            above = nullptr;
        }
        for (;;) {
            if (below) {
                if (Contains(below, a_block, bytes)) {
                    return below;
                }
                if (below == chunks) {
                    below = nullptr;
                    if (!above) {
                        break;
                    }
                } else {
                    --below;
                }
            }
            if (above) {
                if (Contains(above, a_block, bytes)) {
                    return above;
                }
                if (++above == end) {
                    above = nullptr;
                    if (!below) {
                        break;
                    }
                }
            }
        }
        return nullptr;
    }

    // Makes a_block, one of the blocks of a_stride bytes in a chunk, the first free block of that chunk.
    static void PushFree(Chunkeb0570* a_chunk, unsigned char* a_block, std::uint64_t a_stride)
    {
        *a_block = a_chunk->head;
        a_chunk->head = static_cast<unsigned char>((a_block - a_chunk->data) / a_stride);
        ++a_chunk->available;
    }

    // Puts a block back into the current chunk and keeps at most one empty chunk.
    void PutBack(unsigned char* a_block)
    {
        PushFree(current, a_block, stride);

        if (current->available == limit) {
            Chunkeb0570* const emptyChunk = spare;
            if (emptyChunk) {
                Chunkeb0570* const last = &chunks[size - 1];
                if (last == current) {
                    current = emptyChunk;
                } else if (last != emptyChunk) {
                    const Chunkeb0570 saved = *emptyChunk;
                    *emptyChunk = *last;
                    *last = saved;
                }
                Functioneacd60(last->data);
                --size;
                allocation = current;
            }
            spare = current;
        }
    }
};
static_assert(offsetof(SmallBlockPool_eb0970, lock) == 0x80, "SmallBlockPool_eb0970::lock offset");
static_assert(sizeof(SmallBlockPool_eb0970) == 0x100, "SmallBlockPool_eb0970 size");

// One pool for every block size from 1 byte upwards.
class SmallBlockPool3281568
{
public:
    // Puts a block of a_size bytes back into the pool for that size.
    void ReturnBlock(void* a_block, std::size_t a_size);  // compared: 0xeb0b90

    // The merged 0xeb0ad0 sets up this many pools.
    static constexpr std::size_t kPoolCount = 256;

    SmallBlockPool_eb0970 pools[kPoolCount];  // 00
};
