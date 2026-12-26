// Source exposure: mixed (the pinned image listing; through bscore/BSSpinLockGuard_199fa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7935f0 Function7935f0
// Adapted bodies: none.
#include "FreeFunction_7935f0.h"

// Gathers entries from the manager and global handle into a scratch array, then applies them under a_self's spin lock.
void Function7935f0(Target_7935f0* a_self)
{
    const std::uint32_t count = g_mgr_7935f0->count10;
    ScrapArray_7935f0   items(count + 1);
    Visitor_7935f0    visitor = { &items };
    g_mgr_7935f0->Visit_7945f0(&visitor);
    const std::uint32_t handle = g_handle_7935f0;
    visitor.Add_7948d0(&handle);
    {
        BSSpinLockGuard lock(a_self->lock0C);
        ApplyItems_794390(&items, &a_self->data18);
    }
}
