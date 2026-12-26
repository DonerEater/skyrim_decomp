// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf1b40 PoolOwner_df1b40::Functiondf1b40
#include "PoolOwner_df1b40.h"

// Tears down the active list entries and frees every page in both pools.
void PoolOwner_df1b40::Functiondf1b40()
{
    ResetPhase_df1c30(this);
    while (!activeList.IsEmpty())
    {
        RemoveNode_df22c0(this, activeList.GetFirst());
    }
    smallPool.FreeAll();
    largePool.FreeAll();
}
