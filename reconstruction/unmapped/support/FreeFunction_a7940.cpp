// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa7940 Functiona7940
// Adapted bodies: none.
#include "FreeFunction_a7940.h"

#include <cstring>
#include <intrin.h>

// Clears the queue buffers and populates 1024 slots into the lock-free ring.
void Functiona7940()
{
    std::memset(g_queueStatea7940.buf1000, 0, sizeof(g_queueStatea7940.buf1000));
    g_queueStatea7940.head5000 = 0;
    g_queueStatea7940.read5008 = 0;
    g_queueStatea7940.tail5004 = 0;
    g_queueStatea7940.write500C = 0;
    std::memset(g_queueStatea7940.ring5010, 0, sizeof(g_queueStatea7940.ring5010));
    g_queueStatea7940.unk9010 = 0;
    g_queueStatea7940.read9018 = 0;
    g_queueStatea7940.head9014 = 0;
    g_queueStatea7940.write901C = 0;

    for (std::size_t i = 0; i < 1024; ++i) {
        std::uint32_t* const slot = &g_queueStatea7940.pool0000[i];
        long writeIdx;
        for (;;) {
            writeIdx = g_queueStatea7940.write901C;
            if (((g_queueStatea7940.head9014 ^ (writeIdx + 1)) & 0x7FF) == 0) {
                g_importSleepa7940(0);
            } else {
                // Atomically reserve the next write slot in the lock-free ring buffer.
                if (_InterlockedCompareExchange(&g_queueStatea7940.write901C, writeIdx + 1, writeIdx) == writeIdx) {
                    break;
                }
            }
        }
        g_queueStatea7940.ring5010[writeIdx & 0x7FF] = slot;

        long readIdx = g_queueStatea7940.read9018;
        while (g_queueStatea7940.ring5010[readIdx & 0x7FF] != nullptr) {
            if (g_queueStatea7940.read9018 == g_queueStatea7940.write901C) {
                break;
            }
            // Advance the published read cursor if no consumer beat us to it.
            if (_InterlockedCompareExchange(&g_queueStatea7940.read9018, readIdx + 1, readIdx) != readIdx) {
                break;
            }
            readIdx = g_queueStatea7940.read9018;
        }
    }
}
