// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x3312e0 Function3312e0
// CI hash: 0x3312e0 ?Function3312e0@@YA_NPEAUForm_3312e0@@PEAX1AEAN@Z
// Adapted bodies: none
#include "FreeFunction_3312e0.h"

// Checks whether the subject actor shares any faction with the player and logs the result in console mode.
bool Function3312e0(Form_3312e0* a_thisObj, void*, void*, double& a_result)
{
    Actor_3312e0* const other = g_player_3312e0;
    a_result = 0.0;
    if (a_thisObj) {
        Actor_3312e0* const actor =
            (a_thisObj->formType1A == 0x3Eu) ? static_cast<Actor_3312e0*>(a_thisObj) : nullptr;
        if (actor && other) {
            if (ActorBase_3312e0* const base = actor->baseForm40) {
                if (ActorBase_3312e0* const otherBase = other->baseForm40) {
                    FactionIter_3312e0 it = base->actorBaseData30.factions40.begin();
                    while (a_result != 1.0 && it != base->actorBaseData30.factions40.end()) {
                        if (Faction_3312e0* const faction = it.ptr00->faction00) {
                            if (otherBase->actorBaseData30.GetFactionRank_1dd650(faction, other == g_player_3312e0) != -1) {
                                a_result = 1.0;
                            }
                        }
                        ++it;
                    }
                }
            }
            if (g_consoleMode_3312e0) {
                g_consoleLog_3312e0->Print(g_fmt_3312e0, a_result);
            }
        }
    }
    return true;
}
