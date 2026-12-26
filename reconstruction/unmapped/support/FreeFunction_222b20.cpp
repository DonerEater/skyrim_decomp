// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x222b20 Function222b20
// Adapted bodies: none
#include "FreeFunction_222b20.h"

// Returns g_singleton_222b20, allocating and initializing a new Singleton222b20 when it is null and a_create is true.
Singleton222b20* Function222b20(bool a_create)
{
    if (!g_singleton_222b20 && a_create) {
        g_singleton_222b20 = new Singleton222b20();
    }
    return g_singleton_222b20;
}
