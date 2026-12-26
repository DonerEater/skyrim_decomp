// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ae790 Function8ae790
// Adapted bodies: none
#include "FreeFunction_8ae790.h"

// Passes the position of a_ref and the space it is in to the target of the action.
void Function8ae790(FlightAction_8ae790* a_action, const TESObjectREFR* a_ref)
{
    FlightTarget_8ae790* target = a_action->target;
    ReferencePositionInSpace position;
    target->Function563180(TESObjectREFR::GetReferencePositionInSpace(*a_ref, position), 0.0f);
}
