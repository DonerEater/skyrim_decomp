// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7f0240 Effect7f0240::Init
// Adapted bodies: none
#include "FreeFunction_7f0240.h"

// Stores handles to the caster, the target and the source, takes the source's item, lets the
// caster's perks adjust the magnitude when there is an item, keeps a copy of it and refreshes.
void Effect7f0240::Init(Ref7f0240* a_caster, Ref7f0240* a_target, Source7f0240* a_source, float a_magnitude)
{
    if (a_caster && !a_source->IgnoresCaster()) {
        casterHandle18 = a_caster->GetHandle();
    }
    if (a_target) {
        targetHandle1c = a_target->GetHandle();
    }
    item30 = a_source->item118;
    scale6c = 1.0f;
    sourceHandle20 = a_source->GetHandle();
    magnitude50 = a_magnitude;
    if (item30) {
        HandleEntryPoint7f0240(0, a_caster, item30, a_target, &magnitude50);
    }
    baseMagnitude54 = magnitude50;
    Refresh7f09d0(true);
    Refresh7f17c0();
    Refresh7f1cc0();
}
