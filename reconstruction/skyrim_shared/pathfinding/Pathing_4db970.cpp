// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4db970 ActorCollector4db970::Function4db970
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_4db970.h"

// guess: adds an avoid node for an actor that is near enough to the center, unless it is the skipped one. Always returns true.
bool ActorCollector4db970::Function4db970(const BSPointerHandle<Actor>& a_handle)
{
    ActorPointer18ff80 actor(a_handle);
    if (actor && actor.get() != skippedActor) {
        const float distanceSquared = (center - actor->data.location).SqrLength();
        const float actorRadius = actor->Slot09();
        const float reach = actorRadius + extraReach;
        if (distanceSquared < reach * reach) {
            nodes->Add(actor->data.location, actorRadius + extraRadius, actorRadius);
        }
    }
    return true;
}
