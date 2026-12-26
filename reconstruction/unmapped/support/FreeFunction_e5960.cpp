// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe5960 Functione5960
// Adapted bodies: none.
#include "FreeFunction_e5960.h"

#include <new>

// Constructs the global list at 0x331dc98 in place and registers its exit cleanup callback.
int Functione5960()
{
    new (&g_list_331dc98) Liste5960;
    return RegisterAtExit_15a7930(&Cleanup_17b2070);
}
