// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e2150 TESObjectREFR_2e2150::CountBody
// Adapted bodies: none.
#include "TESObjectREFR_2e2150.h"

// Tally the held body as active or inactive, and as moving when its motion kind is 4 and it is not flagged.
void TESObjectREFR_2e2150::CountBody(Census_2e2150* a_census)
{
    BodyTally_2e2150* tally = a_census->tally;
    if (!object) {
        return;
    }
    Body_2e2150* body = AsBody(object);
    if (!body) {
        return;
    }
    if (this == tally->owner) {
        tally->flags |= 2;
    }
    if (body->simulated && body->simulated->IsActive().value) {
        ++tally->active;
    } else {
        ++tally->inactive;
    }
    if (body->simulated && body->simulated->motionType == 4 && !body->KeepsStill()) {
        ++tally->moving;
    }
    if (CountsMarked()) {
        ++a_census->marked;
    }
}
