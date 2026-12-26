// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7ed530 HazardFinder7ed530::Update
// Adapted bodies: none
#include "HazardFinder7ed530_7ed530.h"

// Nothing happens without a limit or for another actor.
void HazardFinder7ed530::Update(const HazardQuery7ed530* a_query)
{
    if (a_query->data->limit != 0 && a_query->target) {
        const ActorHandle        handle = *a_query->target;
        const ActorPointer2676c0 actor(handle);
        if (actor && actor.get() == g_player31df300) {
            HazardSearch7ed530 search = { a_query, nullptr, 0 };
            Visit7eefd0(&search);
            if (search.count >= a_query->data->limit && search.found) {
                search.found->Function7edef0();
            }
        }
    }
}
