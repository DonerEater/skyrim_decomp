// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5fee70 Function5fee70
// CI hash: 0x5fee70 ?Function5fee70@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_5fee70.h"

// Deletes the entry registered for a_owner and takes it out of the list.
void Function5fee70(void* a_owner)
{
    for (std::uint32_t i = 0; i < g_entries3211b00.size.count; ++i) {
        if (g_entries3211b00[i]->owner == a_owner) {
            DeleteEntry5fee70(g_entries3211b00[i]);
            g_entries3211b00.Erase(i);
            return;
        }
    }
}
