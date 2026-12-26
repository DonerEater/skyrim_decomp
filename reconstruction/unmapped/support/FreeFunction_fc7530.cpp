// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfc7530 Container_fc7530::Functionfc7530
#include "FreeFunction_fc7530.h"

// Locks each item in turn, tests its subobject against a_arg, and notifies on the first match.
bool Container_fc7530::Functionfc7530(void* a_arg)
{
    for (std::uint32_t i = 0; i < count; ++i) {
        Item_fc7530* item = items[i];
        bool         matched = false;
        {
            BSSpinLockGuard guard(item->lock);
            matched = Check_fc7530(GetSub_fc7530(item), a_arg);
        }
        if (matched) {
            VFunc02();
            return true;
        }
    }
    return false;
}
