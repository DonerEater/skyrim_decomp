// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x821480 CombatMembers821480::RemoveAt
// Adapted bodies: none
#include "CombatMembers821480_821480.h"

// The combat manager hears of it when the actor still exists.
void CombatMembers821480::RemoveAt(std::uint32_t a_index)
{
    const ActorPointer18ff80 actor(data[a_index].handle);
    if (actor) {
        g_combatManager3254a78->OnRemove852a80(this, actor.get());
    }
    const std::uint32_t after = count - a_index - 1;
    const std::uint32_t moved = after < 1 ? after : 1;
    RemoveElements_ce0980(&count, data, a_index, count - moved, moved, sizeof(Member821480));
    --count;
}
