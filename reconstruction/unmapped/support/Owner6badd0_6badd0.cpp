// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x6badd0 Owner6badd0::~Owner6badd0
// Adapted bodies: none.
// CI hash: 0x6badd0 ??1Owner6badd0@@QEAA@XZ
#include "Owner6badd0_6badd0.h"

namespace {
// Thread-local, so each thread has its own pointer. What it points to and what it is used for are not known.
__declspec(thread) void* g_threadValue6badd0;
}

// The body only clears the calling thread's pointer; the compiler destroys the two members and the base after it.
Owner6badd0::~Owner6badd0()
{
    g_threadValue6badd0 = nullptr;
}
