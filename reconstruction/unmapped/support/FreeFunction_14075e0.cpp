// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14075e0 Function14075e0
// Adapted bodies: none.
#include "FreeFunction_14075e0.h"

// Clears *a_p3, validates a_holder->sub10, and on success acquires and registers a 0x780-byte block in a_holder.
void Function14075e0(void* a_p1, Holder14075e0* a_holder, void** a_p3, void* a_p4)
{
    // NOTE: original function does not check a_holder, a_p3, or the result of g_memFn_14075e0 for null.
    Context14075e0 ctx1{ &g_meta_14075e0, a_p1, a_p3, a_p4 };
    Context14075e0 ctx2{ &g_meta_14075e0, a_p1, a_p3, a_p4 };
    *a_p3 = nullptr;

    if (Check14075e0(&ctx1, g_strA_14075e0, a_holder->sub10, nullptr, false)) {
        Block14075e0* block = g_memFn_14075e0(0x780u);
        block->q00 = 0;
        block->q08 = 0;
        block->q10 = 0;
        block->q18 = 0;

        a_holder->owned00 = OwnedPtr14075e0(block, &CleanupFn14075e0);
        Finish14075e0(&ctx2, g_strB_14075e0, &HandlerFn14075e0, a_holder->owned00.ptr00, false, false);
    }
}
