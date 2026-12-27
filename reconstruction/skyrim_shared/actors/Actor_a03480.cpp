// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa03480 papyrus::Actor::StopCombat
// CI hash: 0xa03480 ?StopCombat@Actor@papyrus@@SAXPEAVVM@@IPEAV1@@Z
// Adapted bodies: none
#include "Actor_a03480.h"

// Script function: makes an actor stop fighting.
void papyrus::Actor::StopCombat(VM*, std::uint32_t, ::Actor* a_self)
{
    CombatController03480* controller = a_self->combatController;
    if (controller) {
        controller->stopFlag = true;
    } else if (a_self == g_actor31df300) {
        a_self->Unk_E5();
    }
    a_self->extraList.Function16eaf0(a_self);
    a_self->Function6864b0(0);
}
