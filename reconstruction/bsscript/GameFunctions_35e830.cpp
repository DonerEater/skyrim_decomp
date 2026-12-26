// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35e830 GameFunctions::SetLevel
// Adapted bodies: none
#include "GameFunctions_35e830.h"

// Sets the level of the actor, its level multiplier flag and its level bounds, then rebuilds the leveled items
// and the actor's values. For the player only the skills' level is set.
bool GameFunctions::SetLevel(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t minLevel = kNoLevel;
    std::int32_t maxLevel = kNoLevel;
    std::int32_t level = 0;
    std::int32_t levelMult = 0;
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor) {
        TESActorBase* const base = static_cast<TESActorBase*>(actor->objectReference);
        if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                     a_locals, &level, &levelMult, &minLevel, &maxLevel)) {
            return false;
        }
        if (actor == g_31df300) {
            g_player3230778->skills->Function78e1a0(level);
        } else {
            base->actorBaseData.Function1dd430(static_cast<std::uint16_t>(level));
            if (levelMult != 0) {
                base->actorBaseData.SetActorBaseFlag(TESActorBaseData::kPCLevelMult, true, true);
            }
            if (minLevel != kNoLevel) {
                base->actorBaseData.Function1dd450(static_cast<std::uint16_t>(minLevel));
                base->actorBaseData.SetActorBaseFlag(TESActorBaseData::kPCLevelMult, true, true);
            }
            if (maxLevel != kNoLevel) {
                base->actorBaseData.Function1dd470(static_cast<std::uint16_t>(maxLevel));
                base->actorBaseData.SetActorBaseFlag(TESActorBaseData::kPCLevelMult, true, true);
            }
            TESContainer* const     container = actor->GetContainer();
            InventoryChanges* const changes = actor->GetInventoryChanges();
            if (container && changes) {
                changes->Function237be0();
                changes->Function23c830();
                changes->InitLeveledItems();
                if (TESNPC* const npc = dynamic_cast<TESNPC*>(base)) {
                    npc->Function3c4440(actor, true, true, false, true);
                }
            }
            actor->InitValues();
        }
    }
    return true;
}
