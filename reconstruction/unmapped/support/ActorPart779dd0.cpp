// Source exposure: mixed (this project's unit for 0x7015e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x779dd0 FindActorPart_779dd0
#include "ActorPart779dd0.h"

// Finds an actor by its ID; null when there is no such form or it is something else. The first argument is not read.
ActorPart779dd0* FindActorPart_779dd0(void*, std::uint32_t a_formID)
{
    ActorPart779dd0*  part = nullptr;
    Form779dd0* const form = LookupForm_1e5860(a_formID);
    if (form && form->formType == Form779dd0::kActorType) {
        const HeldActor779dd0 held(static_cast<Actor779dd0*>(form));
        part = &held.actor->part;
    }
    return part;
}
