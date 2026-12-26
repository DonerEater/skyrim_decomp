// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0x12eb060 Handler12eb060::Function12eb060
// Adapted bodies: none.
#include "FreeFunction_12eb060.h"

#include <cstring>

// Allocates a_size bytes from the global memory manager, initializing it on first use.
static inline void* AllocChunk12eb060(std::size_t a_size)
{
    if (g_memMgrGuard_369ac98_12eb060 != kReadyState_12eb060) {
        MemMgrEnsure_cde810_12eb060(g_memMgrInst_369a810_12eb060, &g_memMgrGuard_369ac98_12eb060);
    }
    return MemMgrAlloc_cde250_12eb060(g_memMgrInst_369a810_12eb060, a_size, 0, false);
}

// Copies any received bytes into a new chunk buffer and either continues reading or completes.
void Handler12eb060::Function12eb060(Arg12eb060 a_arg)
{
    Owner12eb060* const owner = a_arg.owner;
    const std::int32_t  err = GetError12b4840(a_arg.status);
    if (err != 0) {
        Finish12ec3d0(owner, err, state);
        return;
    }

    std::size_t count = a_arg.stream->count;
    if (count != 0) {
        void* buf = AllocChunk12eb060(count);
        const void* const src = state->srcData;
        std::memcpy(buf, src, count);
        state->buffers.push_back(buf);
        state->sizes.push_back(count);
    }

    Stream12eb060* const stream = a_arg.stream.get();
    const std::size_t    remaining = stream->remaining;
    const bool           done = (remaining == g_sentinel_1ae4400_12eb060) ? (stream->count == 0) : (remaining == 0);
    if (!done) {
        ReadNext12ed9c0(stream, state->srcData, state->srcCapacity);
        return;
    }

    Finish12ec3d0(owner, 0, state);
}
