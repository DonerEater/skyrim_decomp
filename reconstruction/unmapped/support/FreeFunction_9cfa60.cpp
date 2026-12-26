// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through bsscript/StoryEventArguments.h and the merged headers it includes, labelled there; declarations of bscore/BSFixedString.h, bsscript/IVirtualMachine.h, bsscript/SkyrimVM_9ddd80.h, bsscript/SkyrimVM_9de370.h, skyrim_shared/quest/BGSStoryEventManager_36cbd0.h and skyrim/papyrus/Keyword_a16010.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// 0x9cfa60 SkyrimScript::SendStoryEvent_9cfa60
// CI hash: 0x9cfa60 ?SendStoryEvent_9cfa60@SkyrimScript@@YAX_KPEBVBGSStoryEvent@@PEAVIVirtualMachine@BSScript@@@Z
// "R1", "R2", "L1", "L2", "K1", "V1", "V2", "F1", "O1": OBSERVED; the member codes the image holds, each a number made of these two characters
// Adapted bodies: none
#include "FreeFunction_9cfa60.h"

namespace SkyrimScript
{

// Tells the scripts of an object about a story event. Each kind of event has a script event of its own; the codes name
// the members of the story event that become its arguments.
// Each converter makes one number of the two characters of its code and looks the member up by that number
// (GetStoryEventMemberIndex in bsscript/StoryEventArguments.h).
void SendStoryEvent_9cfa60(VMHandle a_handle, const BGSStoryEvent* a_event, BSScript::IVirtualMachine* a_vm)
{
    if (a_event->index == g_killActorStoryEventIndex20b3a60) {
        static ScriptEventName eventName(kOnStoryKillActorName_198d950);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter, LocationStoryEventArgConverter, UIntStoryEventArgConverter, UIntStoryEventArgConverter>(
            // The member codes stand as literals because the function copies their characters into the event's arguments.
            // They were tried as extern const char arrays; the function is not equal then.
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2", "L1", "V1", "V2"));
    } else if (a_event->index == g_assaultActorStoryEventIndex20b3a64) {
        static ScriptEventName eventName(kOnStoryAssaultActorName_198d968);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter, LocationStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2", "L1", "V1"));
    } else if (a_event->index == g_changeLocationStoryEventIndex20b3a68) {
        static ScriptEventName eventName(kOnStoryChangeLocationName_198d980);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, LocationStoryEventArgConverter, LocationStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "L1", "L2"));
    } else if (a_event->index == g_keywordStoryEventIndex20b3a6c) {
        static ScriptEventName eventName(kOnStoryScriptName_198d998);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<KeywordStoryEventArgConverter, LocationStoryEventArgConverter, RefStoryEventArgConverter, RefStoryEventArgConverter, UIntStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "K1", "L1", "R1", "R2", "V1", "V2"));
    } else if (a_event->index == g_actorDialogueStoryEventIndex20b3a70) {
        static ScriptEventName eventName(kOnStoryDialogueName_198d9a8);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<LocationStoryEventArgConverter, RefStoryEventArgConverter, RefStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "L1", "R1", "R2"));
    } else if (a_event->index == g_actorHelloStoryEventIndex20b3a74) {
        static ScriptEventName eventName(kOnStoryHelloName_198d9b8);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<LocationStoryEventArgConverter, RefStoryEventArgConverter, RefStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "L1", "R1", "R2"));
    } else if (a_event->index == g_activateActorStoryEventIndex20b3a78) {
        static ScriptEventName eventName(kOnStoryActivateActorName_198d9c8);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<LocationStoryEventArgConverter, RefStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "L1", "R1"));
    } else if (a_event->index == g_playerAddItemStoryEventIndex20b3a7c) {
        static ScriptEventName eventName(kOnStoryAddToPlayerName_198d9e0);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter, LocationStoryEventArgConverter, FormStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2", "L1", "F1", "V1"));
    } else if (a_event->index == g_event20b3a80) {
        static ScriptEventName eventName(kOnStoryRemoveFromPlayerName_198d9f8);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter, LocationStoryEventArgConverter, FormStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2", "L1", "F1", "V1"));
    } else if (a_event->index == g_craftItemStoryEventIndex20b3a84) {
        static ScriptEventName eventName(kOnStoryCraftItemName_198da10);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, LocationStoryEventArgConverter, FormStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "L1", "O1"));
    } else if (a_event->index == g_pickLockStoryEventIndex20b3a88) {
        static ScriptEventName eventName(kOnStoryPickLockName_198da28);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2"));
    } else if (a_event->index == g_playerInfectedStoryEventIndex20b3a8c) {
        static ScriptEventName eventName(kOnStoryInfectionName_198da38);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, FormStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "F1"));
    } else if (a_event->index == g_playerCuredStoryEventIndex20b3a90) {
        static ScriptEventName eventName(kOnStoryCureName_198da50);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<FormStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "F1"));
    } else if (a_event->index == g_newVoicePowerStoryEventIndex20b3a94) {
        static ScriptEventName eventName(kOnStoryNewVoicePowerName_198da60);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, FormStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "F1"));
    } else if (a_event->index == g_deadBodyStoryEventIndex20b3a98) {
        static ScriptEventName eventName(kOnStoryDiscoverDeadBodyName_198da78);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter, LocationStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2", "L1"));
    } else if (a_event->index == g_skillIncreaseStoryEventIndex20b3a9c) {
        static ScriptEventName eventName(kOnStoryIncreaseSkillName_198da90);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<ActorValueStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "V1"));
    } else if (a_event->index == g_increaseLevelStoryEventIndex20b3aa0) {
        static ScriptEventName eventName(kOnStoryIncreaseLevelName_198daa8);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "V1"));
    } else if (a_event->index == g_eventId20b3aa4) {
        static ScriptEventName eventName(kOnStoryRelationshipChangeName_198dac0);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter, UIntStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2", "V1", "V2"));
    } else if (a_event->index == g_intimidateNPCStoryEventIndex20b3aa8) {
        static ScriptEventName eventName(kOnStoryIntimidateNPCName_198dae0);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1"));
    } else if (a_event->index == g_bribeNPCStoryEventIndex20b3aac) {
        static ScriptEventName eventName(kOnStoryBribeNPCName_198daf8);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "V1"));
    } else if (a_event->index == g_flatterNPCStoryEventIndex20b3ab0) {
        static ScriptEventName eventName(kOnStoryFlatterNPCName_198db08);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1"));
    } else if (a_event->index == g_playerGetsFavorStoryEventIndex20b3ab4) {
        static ScriptEventName eventName(kOnStoryPlayerGetsFavorName_198db20);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1"));
    } else if (a_event->index == g_payFineStoryEventIndex20b3ab8) {
        static ScriptEventName eventName(kOnStoryPayFineName_198db38);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter, FormStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2", "F1", "V1"));
    } else if (a_event->index == g_jailStoryEventIndex20b3abc) {
        static ScriptEventName eventName(kOnStoryJailName_198db48);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, FormStoryEventArgConverter, LocationStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "F1", "L1", "V1"));
    } else if (a_event->index == g_servedTimeStoryEventIndex20b3ac0) {
        static ScriptEventName eventName(kOnStoryServedTimeName_198db58);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<LocationStoryEventArgConverter, FormStoryEventArgConverter, UIntStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "L1", "F1", "V1", "V2"));
    } else if (a_event->index == g_escapeJailStoryEventIndex20b3ac4) {
        static ScriptEventName eventName(kOnStoryEscapeJailName_198db70);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<LocationStoryEventArgConverter, FormStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "L1", "F1"));
    } else if (a_event->index == g_trespassActorStoryEventIndex20b3ac8) {
        static ScriptEventName eventName(kOnStoryTrespassName_198db88);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter, LocationStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2", "L1", "V1"));
    } else if (a_event->index == g_crimeGoldStoryEventIndex20b3acc) {
        static ScriptEventName eventName(kOnStoryCrimeGoldName_198db98);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter, FormStoryEventArgConverter, UIntStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2", "F1", "V1", "V2"));
    } else if (a_event->index == g_arrestStoryEventIndex20b3ad0) {
        static ScriptEventName eventName(kOnStoryArrestName_198dbb0);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter, LocationStoryEventArgConverter, UIntStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2", "L1", "V1"));
    } else if (a_event->index == g_castMagicStoryEventIndex20b3ad4) {
        static ScriptEventName eventName(kOnStoryCastMagicName_198dbc0);
        a_vm->SendEvent(a_handle, eventName, StoryEventArguments<RefStoryEventArgConverter, RefStoryEventArgConverter, LocationStoryEventArgConverter, FormStoryEventArgConverter>(
            // literal: OBSERVED; copied inline
            a_event, a_vm, "R1", "R2", "L1", "F1"));
    }
}

}
