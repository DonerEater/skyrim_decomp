// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7895f0 Function7895f0
// CI hash: 0x7895f0 ?Function7895f0@@YAXPEAVActor@@@Z
// Adapted bodies: none.
#include "ProcessLists_7895f0.h"

// Notes the squared distance of an actor from the player in the half of the list that is being filled. The nearest actors come first.
void Function7895f0(Actor* a_actor)
{
    static CriticalSection lock;
    CriticalSectionGuard   guard(lock);

    const std::uint32_t count = g_closeActorCounts3245508[1u - g_activeHalf3245504];
    if (a_actor && a_actor != g_player3230778 && count < kCloseActorCapacity) {
        const float distanceSquared = a_actor->GetDistanceBetweenSquared(g_player3230778, false, false);
        CloseActor* place = g_closeActors324e5a0[1u - g_activeHalf3245504];
        std::uint32_t index = 0;
        while (index < count && distanceSquared >= place->distanceSquared) {
            ++index;
            ++place;
        }
        if (index < count) {
            CloseActor* const next = place + 1;
            const std::uint32_t size = (count - index) * sizeof(CloseActor);
            memmove_s(next, size, place, size);
        }
        place->actor = a_actor->Function687400();
        place->distanceSquared = distanceSquared;
        ++g_closeActorCounts3245508[1u - g_activeHalf3245504];
    }
}
