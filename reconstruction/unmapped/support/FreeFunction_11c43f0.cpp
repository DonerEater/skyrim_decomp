// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x11c43f0 Function11c43f0
#include "FreeFunction_11c43f0.h"

// Validates the source, collects candidate items under allocation context 0x4B,
// and forwards each item to the owner until processing stops.
void Function11c43f0(Owner11c43f0* a_self, void* a_source, float a_param, void* a_extra)
{
    AllocContextScope11c43f0 scope(0x4B);
    bool keepGoing = CheckSource11c43f0(a_source);
    if (keepGoing) {
        ScrapArray11c43f0 items;
        g_collector11c43f0->Collect(a_source, a_param, items);
        for (std::uint32_t i = 0; i < items.count && keepGoing; ++i) {
            keepGoing = a_self->ProcessItem(items.data[i], a_source, a_param, a_extra);
        }
    }
}
