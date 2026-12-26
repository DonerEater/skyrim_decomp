// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3b05d0 TESActorBase_3b05d0::LoadGame
// CI hash: 0x3b05d0 ?LoadGame@TESActorBase_3b05d0@@QEAAXPEAVLoadBuffer3b05d0@@@Z
#include "TESActorBase_3b05d0.h"

// guess: reads what the save says about the actor.
void TESActorBase_3b05d0::LoadGame(LoadBuffer3b05d0* a_buffer)
{
    Function1e5770(a_buffer);
    actorData.Function1ddaf0(a_buffer);
    spells.Function1f2280(a_buffer);
    ai.Function1defb0(a_buffer);
    constexpr std::uint32_t kNameChanged = 5;
    if (a_buffer->HasChanged(kNameChanged)) {
        char name[0x104];
        a_buffer->Function637b30(name);
        const AutoMemContext context(0x65);
        fullName.Function20d150(name);
    }
}
