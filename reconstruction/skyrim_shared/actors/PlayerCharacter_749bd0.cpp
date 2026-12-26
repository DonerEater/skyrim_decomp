// Source exposure: mixed (community declarations via skyrim_shared/forms/TESForm.h and skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; names from sibling symbol files (the 2013 linker map of this game, tesv-2013-map, and the Fallout 4 program database, fo4-pdb); sibling bodies through gamebryo/nimain/NiPoint3_f23b90.h and bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x755200 PlayerCharacter_749bd0::Function755200
// 0x749bd0 PlayerCharacter_749bd0::Function749bd0
// 0x75aa50 PlayerCharacter_749bd0::Function75aa50
// Adapted bodies: none.
#include "PlayerCharacter_749bd0.h"

// guess: reacts to the player's action a_action (attack kinds) and records it as the last action.
void PlayerCharacter_749bd0::Function755200(std::int32_t a_action, ActionEvent_749bd0* a_event)
{
    TESObjectWEAP_749bd0* const weapon = GetWeapon_6ca140(a_action == kAction2d || a_action == kAction45);
    const std::int32_t weaponType = weapon ? weapon->weaponType : 0;
    switch (a_action) {
    case kAction45:
    case kAction46:
    case kAction47:
        if (actorState1.meleeAttackState == 6) {
            g_manager32543f0->Function817110(this, false, 3, 0x1C, false, nullptr);
        }
        // fall through
    case kAction2d:
    case kAction31:
        if (actorState1.meleeAttackState == 1 || actorState1.meleeAttackState == 2) {
            if ((weapon && weapon->IsMelee()) || (weaponType == TESObjectWEAP_749bd0::kHandToHandMelee && a_action == kAction31)) {
                void* const source = a_event->unk10;
                Function7756b0(0, a_event->unk30.HasValue() != 0, source, false);
            }
        }
        break;
    case kAction33:
        if (weapon && weapon->IsRanged()) {
            if (!IsInCombat()) {
                Function756d20(3, nullptr);
            }
            void* const source = a_event->unk10;
            Function7756b0(0, a_event->unk30.HasValue() != 0, source, false);
            const WeaponEvent_749bd0 event{ weapon };
            GetWeaponEventSource_76f420()->SendEvent(&event);
        }
        break;
    case kAction3b:
        Function756950(0.0f);
        break;
    default:
        break;
    }
    lastAction = a_action;
}

// guess: whether a_actor is following the player: refreshes its package, then checks the escort or follow target.
bool PlayerCharacter_749bd0::Function749bd0(Actor_749bd0* a_actor)
{
    bool result = false;
    if (!a_actor->IsDead(false) && !a_actor->IsDisabled() && !a_actor->IsBoolBit31Set() &&
        a_actor->actorState1.lifeState != 6) {
        if (currentProcess->Function6eb4e0() && !a_actor->currentProcess->Function6f5180()) {
            a_actor->Function687080(false);
        }
        TESPackage_749bd0* const current = a_actor->currentProcess->Function721f50();
        if (!current || current->packType != 0x20) {
            a_actor->currentProcess->CheckforNewPackage(a_actor, true);
        }
        TESPackage_749bd0* const package = a_actor->Function67f680();
        if (package) {
            AutoMemContext context(0x73);
            if (package->packType == 1 || package->packType == 7) {
                if (package->target) {
                    const BSPointerHandle<TESObjectREFR_749bd0> handle = a_actor->currentProcess->unk30;
                    RefPtr17ed00_749bd0 target(handle);
                    if (!target) {
                        TESBoundObject* const object = package->target->GetTargObject();
                        if (object && object == g_player3230778->objectReference) {
                            const BSPointerHandle<TESObjectREFR_749bd0> playerHandle = g_playerHandle3230774;
                            BSPointerHandleManagerInterface<TESObjectREFR_749bd0>::GetSmartPointer(playerHandle, target);
                        }
                    }
                    if (target.get() == g_player3230778) {
                        result = !((package->packFlags >> 16) & 1);
                    }
                }
            } else {
                result = a_actor->Function69ff80(g_player3230778) || a_actor->IsEscortingPlayer();
            }
        }
    }
    return result;
}

// guess: sends the player to the jail of the faction that arrested them and clears that faction's crime gold.
void PlayerCharacter_749bd0::Function75aa50(bool a_flag)
{
    if (jailFaction) {
        if (TESObjectREFR_749bd0* const marker = jailFaction->jailMarker) {
            g_processLists219e570->StopCombatAndAlarmOnActor(g_player3230778, false);
            if (a_flag) {
                g_processLists219e570->Function781620(marker, marker, false);
            }
            const BSPointerHandle<TESObjectREFR_749bd0> handle = marker->GetTeleportData()->linkedDoor;
            RefPtr17ed00_749bd0 door(handle);
            if (DoorTeleportData_749bd0* const data = door->GetTeleportData()) {
                Reset_772a10(jailTeleport);
                jailTeleport.position = data->GetPosition_191880();
                jailTeleport.rotation.z = data->GetRotation_191890().z;
                jailTeleport.rotation.x = data->GetRotation_191890().x;
                jailTeleport.pending = true;
                jailTeleport.worldSpace = GetWorldSpace_191a00(data->linkedDoor);
                TESObjectCELL_749bd0* const cell = GetCell_1918a0(data->linkedDoor);
                if (cell && (cell->cellFlags & 1)) {
                    jailTeleport.cell = cell;
                }
                jailTeleport.active = true;
            }
        }
    }
    if (jailFaction) {
        jailFaction->Function3b4b40(false);
        unk730 = 0;
        ClearAllCrimeGold(jailFaction);
        jailFaction = nullptr;
        currentProcess->EndAlarm(false);
    }
    unkBEC &= ~0x40;
}
