// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec7ba0 Functionec7ba0
// Adapted bodies: none
#include "FreeFunction_ec7ba0.h"

#include <intrin.h>

namespace
{
    // Atomically masks a_dst with a_mask using a compare-exchange loop.
    // volatile: matches the atomic read-modify-write target required by _InterlockedCompareExchange.
    inline void AtomicAnd_ec7ba0(volatile long* a_dst, long a_mask)
    {
        long cur;
        do {
            cur = *a_dst;
            // Atomically clear bits in the stream flags word.
        } while (_InterlockedCompareExchange(a_dst, cur & a_mask, cur) != cur);
    }

    // Atomically sets a_bits in a_dst using a compare-exchange loop.
    // volatile: matches the atomic read-modify-write target required by _InterlockedCompareExchange.
    inline void AtomicOr_ec7ba0(volatile long* a_dst, long a_bits)
    {
        long cur;
        do {
            cur = *a_dst;
            // Atomically set bits in the stream flags word.
        } while (_InterlockedCompareExchange(a_dst, cur | a_bits, cur) != cur);
    }
}

// Closes an active async or buffered stream, releases its buffer, updates atomic state flags, and clears cached metadata.
void Functionec7ba0(Stream_ec7ba0* a_stream)
{
    if ((a_stream->flags10 & 0x20L) != 0) {
        a_stream->CloseAsync();
        AtomicAnd_ec7ba0(&a_stream->flags10, static_cast<long>(0xFFFFF00Fu));
        AtomicOr_ec7ba0(&a_stream->flags10, 0x20L);
    } else {
        if (a_stream->buf30) {
            a_stream->totalSize08 = static_cast<std::uint32_t>(a_stream->buf30->size08 - a_stream->offset20);
            CloseHandle_15aea90(a_stream->buf30->handle00);
            const long           flags = a_stream->flags10;
            Buffer_ec7ba0* const buf = a_stream->buf30;
            if ((flags & 0x40L) != 0) {
                FreePooled_edba70(buf);
            } else {
                MemoryManager_ec7ba0* const mgr = GetMemoryManager_10b9b0();
                if ((flags & 0x80L) != 0) {
                    mgr->GetScrapHeap(0)->Deallocate(buf);
                } else {
                    mgr->Deallocate(buf, true);
                }
            }
        }
        a_stream->buf30 = nullptr;
        AtomicAnd_ec7ba0(&a_stream->flags10, static_cast<long>(0xFFFFF00Fu));
        AtomicOr_ec7ba0(&a_stream->flags10, 0x10L);
    }

    if (a_stream->owner18->flag64) {
        a_stream->name28.Assign(nullptr);
    }
    a_stream->buf30 = nullptr;
}
