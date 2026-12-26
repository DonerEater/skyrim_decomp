// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed100 InitStaticTable_ed100
// Adapted bodies: none
#include "StaticInit_ed100.h"

#include <cstdlib>

// Zero-initializes the static table, installs the empty sentinel, and registers its shutdown handler.
int InitStaticTable_ed100()
{
    FillMemory_ed100(&g_staticTable_ed100, 0, sizeof(g_staticTable_ed100));
    g_staticTable_ed100.countLow = 0;
    g_staticTable_ed100.countHigh = 0;
    g_staticTable_ed100.freeCount = 0;
    g_staticTable_ed100.entries = &g_sentinel_ed100;
    g_staticTable_ed100.tailLink = nullptr;
    return std::atexit(&CleanupStaticTable_ed100);
}
