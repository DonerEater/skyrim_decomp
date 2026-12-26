// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf13070 (reconstruction/unmapped/support/Ownerf13070_f13070.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xf13160 Functionf13160
// CI hash: 0xf13160 ?Functionf13160@@YAXXZ
// Adapted bodies: the compared body, from its twin 0xf13070 (reconstruction/unmapped/support/Ownerf13070_f13070.cpp)
#include "FreeFunction_f13160.h"

// Under the lock g_lock331db00, calls one notify slot without arguments on every registered listener, in order.
void Functionf13160()
{
    EnterCriticalSection(&g_lock331db00);
    for (std::uint32_t i = 0; i < g_registry20cf188.count0A; ++i) {
        static_cast<Listenerf13160*>(g_registry20cf188.data[i])->Notifyf13160();
    }
    LeaveCriticalSection(&g_lock331db00);
}
