// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an actor shared-faction condition check.
// Function331010, TESFaction_331010, FactionRank_331010, BSTArrayIterator_331010, BSTArray_331010, TESActorBaseData_331010, TESActorBase_331010, TESObjectREFR_331010, ConsoleLog_331010, g_playerCharacter_331010, g_consoleMode_331010, g_consoleLog_331010, g_consoleFmt_331010: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x331010 Function331010

#include "FreeFunction_331010.h"

// Checks whether the subject actor shares any faction with the target actor reference.
bool Function331010(
    TESObjectREFR_331010* a_thisObj,
    TESObjectREFR_331010* a_other,
    void* a_param2,
    double& a_result) {
    (void)a_param2;
    a_result = 0.0;
    if (!a_thisObj) {
        return true;
    }

    TESObjectREFR_331010* actor = a_thisObj->AsActor();
    if (!actor || !a_other) {
        return true;
    }

    TESActorBase_331010* base1 = actor->baseForm;
    if (base1) {
        TESActorBase_331010* base2 = a_other->baseForm;
        if (base2) {
            for (auto it = base1->actorBaseData.factions.begin();
                 a_result != 1.0 && it != base1->actorBaseData.factions.end();
                 ++it) {
                if (it->faction &&
                    base2->actorBaseData.GetFactionRank(it->faction, a_other == g_playerCharacter_331010) != -1) {
                    a_result = 1.0;
                }
            }
        }
    }

    if (g_consoleMode_331010) {
        g_consoleLog_331010->Print(g_consoleFmt_331010, a_result);
    }
    return true;
}
