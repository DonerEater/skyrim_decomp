// Source exposure: mixed (the pinned image listing; an open pull request of the same contributor).
// Code origin: GetThreadBit and the names of both globals adapted from pull request 4026 at 4b3b83bc1a, same contributor, unit reconstruction/unmapped/support/FreeFunction_6e55a0.h; types read from the listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e4a50 GetThreadBit
// Adapted bodies: GetThreadBit, from pull request 4026 at 4b3b83bc1a, same contributor, unit reconstruction/unmapped/support/FreeFunction_6e55a0.h (MIT)
#include "FreeFunction_6e4a50.h"

// Returns the mask bit of the calling thread. A thread that has none yet is given the next free bit first.
std::uint32_t GetThreadBit()
{
    if (g_threadBit_tls_0x688 == 0) {
        g_threadBit_tls_0x688 = 1u << ++g_lastThreadBit20b6ec0;
    }
    return g_threadBit_tls_0x688;
}
