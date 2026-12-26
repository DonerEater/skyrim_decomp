// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x6badd0 (unmapped/support/Owner6badd0_6badd0): source copied, names replaced by placeholders.
// 0x6bae20 Owner6bae20::~Owner6bae20
// Adapted bodies: none.
// CI hash: 0x6bae20 ??1Owner6bae20@@QEAA@XZ
#include "Owner6bae20_6bae20.h"

namespace {
// Thread-local, so each thread has its own pointer. What it points to and what it is used for are not known.
__declspec(thread) void* g_threadValue6bae20;
}

// The body only clears the calling thread's pointer; the compiler destroys the two members and the base after it.
Owner6bae20::~Owner6bae20()
{
    g_threadValue6bae20 = nullptr;
}
