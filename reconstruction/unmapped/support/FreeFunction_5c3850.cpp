// Source exposure: mixed (the pinned image listing; through AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; AutoMemContext from bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// 0x5c3850 Function5c3850
// Adapted bodies: AutoMemContext::AutoMemContext in the included reconstruction/bscore/AutoMemContext.h is similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (CC0-1.0).
#include "FreeFunction_5c3850.h"

#include "../../bscore/AutoMemContext.h"

// Finishes a bound-weapon active effect by unequpping the associated weapon if still equipped and clearing activeB0.
void Function5c3850(Effect_5c3850* a_self)
{
    AutoMemContext memContext(0x5Fu);

    Actor_5c3850* const actor = a_self->target50 ? a_self->target50->GetOwner5d26e0() : nullptr;
    if (!a_self->activeB0) {
        return;
    }

    Form_5c3850* const form = a_self->GetSetting5bb090()->associatedForm70;
    Form_5c3850* const weapon = (form->formType1A == 0x29u) ? form : nullptr;

    bool shouldUnequip = true;
    if (actor->processF8) {
        actor->processF8->Notify728540(&a_self->unk90);
        Form_5c3850* const equipped = (a_self->hand88 == 0u)
            ? actor->processF8->GetLeft6eb4a0()
            : actor->processF8->GetRight6eb4b0();
        shouldUnequip = (equipped == weapon);
    }

    if (shouldUnequip) {
        if (a_self->modeA8 == 0u) {
            g_equipMgr31a42f8->UnequipObject6dcb00(
                actor, weapon, nullptr, 1u, nullptr, false, false, true, false, nullptr);
        } else {
            g_equipMgr31a42f8->Unequip6dcfc0(actor, &a_self->unk98);
        }
    }

    a_self->activeB0 = false;
}
