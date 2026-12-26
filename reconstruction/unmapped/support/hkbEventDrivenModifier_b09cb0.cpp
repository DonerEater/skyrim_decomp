// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through bshavok/hkbEventDrivenModifier_ae61f0.h, hkbModifier_b07720.h and hkbContext_b01df0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and layouts and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb09cb0 hkbEventDrivenModifier::Functionb09cb0
// CI hash: 0xb09cb0 ?Functionb09cb0@hkbEventDrivenModifier@@UEAAXAEBVhkbContext_b01df0@@PEAX@Z
// Adapted bodies: none.
#include "hkbEventDrivenModifier_b09cb0.h"

// When isActive and the driven modifier's unk48 are set, hands both arguments to slot 18 of what Functionace3b0 of the
// behaviour graph of the context's character returns for the driven modifier (guess: its clone in that graph).
void hkbEventDrivenModifier::Functionb09cb0(const hkbContext_b01df0& a_context, void* a_arg2)
{
    if (isActive && modifier->unk48) {
        hkbNode* const clone = a_context.character->GetBehaviorGraph()->Functionace3b0(modifier);
        static_cast<hkbModifier_b07720*>(clone)->Vfunc18(a_context, a_arg2);
    }
}
