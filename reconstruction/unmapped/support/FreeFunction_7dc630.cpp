// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7dc630 Function7dc630
// CI hash: 0x7dc630 ?Function7dc630@@YA_NPEAVSmallArrayHolder7dbdc0@@PEAVActor@@@Z
// Adapted bodies: none
#include "FreeFunction_7dc630.h"

// Empties the actor's entry and passes the actor on; false when it has none. guess: the callee handles an actor that waited.
bool Function7dc630(SmallArrayHolder7dbdc0* a_holder, Actor* a_actor)
{
    const ActorHandle handle = a_actor->CreateHandle687400();
    bool found = false;
    for (std::uint32_t i = 0; i < a_holder->array.size && !found; ++i) {
        if (GetEntry7dc630(a_holder, i).actor._handle == handle._handle) {
            found = true;
            GetEntry7dc630(a_holder, i).actor._handle = gNullHandle;
            Function7dc760(a_actor);
        }
    }
    return found;
}
