// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x355e60 GameFunctions::StartConversation
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): IsInitiallyDisabled from src/RE/T/TESObjectREFR.cpp:699.
#include "GameFunctions_355e60.h"

// Makes the actor start a conversation with the target, at up to two places. If one of the two is no actor in a
// fit state, the reference is only activated by the target; for the player as the speaker the target is
// activated.
bool GameFunctions::StartConversation(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                      TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                      ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* target = nullptr;
    TESForm*       topic = nullptr;
    TESObjectREFR* firstPlace = nullptr;
    TESObjectREFR* secondPlace = nullptr;
    bool           unk0 = true;
    bool           unk1 = false;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &target, &topic, &firstPlace, &secondPlace, &unk0, &unk1)) {
        return false;
    }
    if (a_thisObj && target && !a_thisObj->IsInitiallyDisabled() && !target->IsInitiallyDisabled()) {
        PackageLocation* first = nullptr;
        PackageLocation* second = nullptr;
        PackageLocation  firstLocation;
        PackageLocation  secondLocation;
        if (firstPlace) {
            first = &firstLocation;
            firstLocation.SetLocReference(firstPlace);
        }
        if (secondPlace) {
            second = &secondLocation;
            secondLocation.SetLocReference(secondPlace);
        }
        Actor* const actor = AsActor(a_thisObj);
        Actor* const targetActor = AsActor(target);
        if (actor && targetActor && !actor->IsInitiallyDisabled() && !targetActor->IsInitiallyDisabled() &&
            actor->actorState1.sitSleepState != SIT_SLEEP_STATE::kIsSleeping) {
            if (actor == g_player3230778) {
                targetActor->Activate(g_player3230778, 0, nullptr, 1, false);
            } else {
                actor->InitiateDialogue(targetActor, first, second);
                TESPackage* const package = actor->Function6a15c0();
                if (package && package->packData.packType == PACKAGE_PROCEDURE_TYPE::kInGameDialogue) {
                    g_player3230778->unk6D0 = package;
                }
            }
        } else {
            a_thisObj->Activate(target, 0, nullptr, 1, false);
        }
    }
    return true;
}
