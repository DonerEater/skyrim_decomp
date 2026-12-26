// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xee5810 Functionee5810
// Adapted bodies: none
#include "FreeFunction_ee5810.h"

// Initializes the global map and pool singletons using the custom allocator and sets g_inited_ee5810.
void Functionee5810()
{
    g_mapPtr_ee5810 = new DerivedMap_ee5810();
    g_poolPtr_ee5810 = new PoolObj_ee5810();
    g_inited_ee5810 = true;
}
