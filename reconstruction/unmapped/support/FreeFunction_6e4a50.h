// Source exposure: mixed (the pinned image listing; an open pull request of the same contributor).
// Code origin: GetThreadBit and the names of both globals adapted from pull request 4026 at 4b3b83bc1a, same contributor, unit reconstruction/unmapped/support/FreeFunction_6e55a0.h; types read from the listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetThreadBit, from pull request 4026 at 4b3b83bc1a, same contributor, unit reconstruction/unmapped/support/FreeFunction_6e55a0.h (MIT)
// GetThreadBit, g_threadBit_tls_0x688, g_lastThreadBit20b6ec0: GUESS(low)
#pragma once

#include <atomic>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadBit_tls_0x688;    // the mask bit of the calling thread, 0 until it has one
extern std::atomic<std::uint32_t>       g_lastThreadBit20b6ec0;  // the bit number given out last

std::uint32_t GetThreadBit();  // compared: 0x6e4a50
