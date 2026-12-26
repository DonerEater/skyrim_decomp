// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f4_decomp; the pinned image listing).
// Code origin: adapted from the sibling body named below and completed from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_4_o2.cpp:325
// 0x350e30 GameFunctions::StartCombat
// GameFunctions::StartCombat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of the body follow the sibling body named above (CC0-1.0); the calls, offsets and types are read from the pinned image listing.
#include "GameFunctions_350e30.h"

// Makes the actor fight the target when both are alive and have a process. Guess from the calls alone: the
// player first leaves a state that would prevent the fight, and an actor in combat gets the item its process
// holds cast at once.
bool GameFunctions::StartCombat(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr)
{
    Actor* target = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &target)) {
        return false;
    }
    if (a_thisObj && a_thisObj != g_31df300) {
        Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
        if (actor && !actor->IsDead(false) && target && !target->IsDead(false) && actor->currentProcess && target->currentProcess) {
            if (actor->Function6a15e0() && target != g_player3230778) {
                return true;
            }
            if (target == g_player3230778 && g_player3230778->Function741350()) {
                g_player3230778->Function741580();
                g_219e570->Function781460(actor);
            }
            const bool dualCastCheck = (actor->boolBits & Actor::kCheckAddEffectDualCast) != 0;
            if (!actor->Function6c8d10() && dualCastCheck) {
                actor->Function6844b0(true, actor->GetCrimeFaction());
            }
            if (!actor->combatController || !actor->combatController->Function5610d0(target)) {
                if (actor->currentProcess) {
                    actor->currentProcess->Function6f5520(actor, target, 0);
                    if (actor->combatController) {
                        actor->combatController->Function562740(false);
                    }
                }
            }
            if (actor->combatController) {
                if (actor->currentProcess->Function71fe20()) {
                    if (MagicCaster* const caster = actor->GetMagicCaster(kCasterSlot4)) {
                        caster->Function5ca260(actor->currentProcess->Function71fe20(), actor, false);
                    }
                }
            }
        }
    }
    return true;
}
