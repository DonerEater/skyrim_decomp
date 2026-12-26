// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x796410 MovementControllerNPC::Unk_0B
// Adapted bodies: none
#include "MovementControllerNPC_796410.h"

bool MovementControllerNPC::Unk_0B()
{
    bool result = false;
    if (IMovementSetSprinting* const sprinting = QueryInterface<IMovementSetSprinting>()) {
        result = sprinting->Function10();
    }
    return result;
}
