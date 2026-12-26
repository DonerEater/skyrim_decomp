// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through bsscript/StoryEventArguments.h and the merged headers it includes, labelled there; declarations of bscore/BSFixedString.h, bsscript/IVirtualMachine.h, bsscript/SkyrimVM_9ddd80.h, bsscript/SkyrimVM_9de370.h, skyrim_shared/quest/BGSStoryEventManager_36cbd0.h and skyrim/papyrus/Keyword_a16010.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// ActorValueStoryEventArgConverter, BGSStoryEvent, FormStoryEventArgConverter, KeywordStoryEventArgConverter, LocationStoryEventArgConverter, RefStoryEventArgConverter, UIntStoryEventArgConverter, StoryEventArguments, index: from bsscript/StoryEventArguments.h and the headers it includes, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// VMHandle, a_handle, a_eventName, IVirtualMachine, SendEvent, SetLinkedCallback, TraceStack, FormatAndPostMessage, Update, UpdateTasklets, SetOverstressed, IsCompletelyFrozen, RegisterObjectType, GetScriptObjectType1, GetScriptObjectType2, GetScriptObjectTypeNoLoad1, GetScriptObjectTypeNoLoad2, GetTypeIDForScriptObject, GetScriptObjectsWithATypeID, GetParentNativeType, TypeIsValid, ReloadType, TasksToJobs, CalculateFullReloadList, CreateObject1, CreateObject2, CreateArray1, CreateArray2, BindNativeMethod, SetCallableFromTasklets1, SetCallableFromTasklets2, ForEachBoundObject, FindBoundObject, MoveBoundObjects, ResetAllBoundObjects, CastObject, SetPropertyValue, GetPropertyValue, GetVariableValue1, GetVariableValue2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the names of the merged bsscript/IVirtualMachine.h, which cannot be included together with bsscript/StoryEventArguments.h (both declare BSFixedString)
// g_killActorStoryEventIndex20b3a60, g_assaultActorStoryEventIndex20b3a64, g_changeLocationStoryEventIndex20b3a68, g_keywordStoryEventIndex20b3a6c, g_actorDialogueStoryEventIndex20b3a70, g_actorHelloStoryEventIndex20b3a74, g_playerAddItemStoryEventIndex20b3a7c, g_event20b3a80, g_craftItemStoryEventIndex20b3a84, g_playerInfectedStoryEventIndex20b3a8c, g_playerCuredStoryEventIndex20b3a90, g_newVoicePowerStoryEventIndex20b3a94, g_deadBodyStoryEventIndex20b3a98, g_skillIncreaseStoryEventIndex20b3a9c, g_increaseLevelStoryEventIndex20b3aa0, g_eventId20b3aa4, g_payFineStoryEventIndex20b3ab8, g_jailStoryEventIndex20b3abc, g_servedTimeStoryEventIndex20b3ac0, g_escapeJailStoryEventIndex20b3ac4, g_trespassActorStoryEventIndex20b3ac8, g_crimeGoldStoryEventIndex20b3acc, g_arrestStoryEventIndex20b3ad0, g_castMagicStoryEventIndex20b3ad4: GUESS(low); declared as in the merged skyrim_shared/quest/BGSStoryEventManager_36cbd0.h and skyrim/papyrus/Keyword_a16010.h, which declare a BGSStoryEventManager of their own
// g_activateActorStoryEventIndex20b3a78, g_pickLockStoryEventIndex20b3a88, g_intimidateNPCStoryEventIndex20b3aa8, g_bribeNPCStoryEventIndex20b3aac, g_flatterNPCStoryEventIndex20b3ab0, g_playerGetsFavorStoryEventIndex20b3ab4: GUESS(low); named in the same way, after the script event each kind is sent as
// kOnStoryKillActorName_198d950, kOnStoryAssaultActorName_198d968, kOnStoryChangeLocationName_198d980, kOnStoryScriptName_198d998, kOnStoryDialogueName_198d9a8, kOnStoryHelloName_198d9b8, kOnStoryActivateActorName_198d9c8, kOnStoryAddToPlayerName_198d9e0, kOnStoryRemoveFromPlayerName_198d9f8, kOnStoryCraftItemName_198da10, kOnStoryPickLockName_198da28, kOnStoryInfectionName_198da38, kOnStoryCureName_198da50, kOnStoryNewVoicePowerName_198da60, kOnStoryDiscoverDeadBodyName_198da78, kOnStoryIncreaseSkillName_198da90, kOnStoryIncreaseLevelName_198daa8, kOnStoryRelationshipChangeName_198dac0, kOnStoryIntimidateNPCName_198dae0, kOnStoryBribeNPCName_198daf8, kOnStoryFlatterNPCName_198db08, kOnStoryPlayerGetsFavorName_198db20, kOnStoryPayFineName_198db38, kOnStoryJailName_198db48, kOnStoryServedTimeName_198db58, kOnStoryEscapeJailName_198db70, kOnStoryTrespassName_198db88, kOnStoryCrimeGoldName_198db98, kOnStoryArrestName_198dbb0, kOnStoryCastMagicName_198dbc0: GUESS(low); the image has only the texts; each constant is named after the text it holds
// ScriptEventName, ReportMissingEventName, a_name: GUESS(low) STANDIN; declared as in the merged bsscript/SkyrimVM_9ddd80.h, which has a BSFixedString of its own
// a_arguments: GUESS(low); a reference to const, since the caller passes a temporary object; the community declaration has a pointer
// SendStoryEvent_9cfa60, a_event, a_vm, eventName: GUESS(low); the merged caller bsscript/SkyrimVM_9de370.h declares this function on placeholder types as InitializeQuestScripts
#pragma once

#include <cstdint>

#include "../../bsscript/StoryEventArguments.h"

using VMHandle = std::uint64_t;

void ReportMissingEventName();

// The engine's class for the names of script events, with the constructor it has in the units of 0x9d7450, 0x9db090,
// 0x9db370 and 0x9ddd80 too: it serves every caller and reports a name that is missing.
class ScriptEventName : public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) :
        BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

namespace BSScript
{
    // The virtual machine up to the slot used here; the parameters of the other slots are left out.
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();                         // 00
        virtual void SetLinkedCallback() = 0;               // 01
        virtual void TraceStack() = 0;                      // 02
        virtual void FormatAndPostMessage() = 0;            // 03
        virtual void Update() = 0;                          // 04
        virtual void UpdateTasklets() = 0;                  // 05
        virtual void SetOverstressed() = 0;                 // 06
        virtual void IsCompletelyFrozen() = 0;              // 07
        virtual void RegisterObjectType() = 0;              // 08
        virtual void GetScriptObjectType1() = 0;            // 09
        virtual void GetScriptObjectType2() = 0;            // 0A
        virtual void GetScriptObjectTypeNoLoad1() = 0;      // 0B
        virtual void GetScriptObjectTypeNoLoad2() = 0;      // 0C
        virtual void GetTypeIDForScriptObject() = 0;        // 0D
        virtual void GetScriptObjectsWithATypeID() = 0;     // 0E
        virtual void GetParentNativeType() = 0;             // 0F
        virtual void TypeIsValid() = 0;                     // 10
        virtual void ReloadType() = 0;                      // 11
        virtual void TasksToJobs() = 0;                     // 12
        virtual void CalculateFullReloadList() = 0;         // 13
        virtual void CreateObject1() = 0;                   // 14
        virtual void CreateObject2() = 0;                   // 15
        virtual void CreateArray1() = 0;                    // 16
        virtual void CreateArray2() = 0;                    // 17
        virtual void BindNativeMethod() = 0;                // 18
        virtual void SetCallableFromTasklets1() = 0;        // 19
        virtual void SetCallableFromTasklets2() = 0;        // 1A
        virtual void ForEachBoundObject() = 0;              // 1B
        virtual void FindBoundObject() = 0;                 // 1C
        virtual void MoveBoundObjects() = 0;                // 1D
        virtual void ResetAllBoundObjects() = 0;            // 1E
        virtual void CastObject() = 0;                      // 1F
        virtual void SetPropertyValue() = 0;                // 20
        virtual void GetPropertyValue() = 0;                // 21
        virtual void GetVariableValue1() = 0;               // 22
        virtual void GetVariableValue2() = 0;               // 23
        virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_eventName, const IFunctionArguments& a_arguments) = 0;  // 24
    };
}

// The index the story manager gave to each kind of event. The registration of each event stores it when the program
// starts; the variables are defined with those registrations, not here.
extern std::uint32_t g_killActorStoryEventIndex20b3a60;
extern std::uint32_t g_assaultActorStoryEventIndex20b3a64;
extern std::uint32_t g_changeLocationStoryEventIndex20b3a68;
extern std::uint32_t g_keywordStoryEventIndex20b3a6c;
extern std::uint32_t g_actorDialogueStoryEventIndex20b3a70;
extern std::uint32_t g_actorHelloStoryEventIndex20b3a74;
extern std::uint32_t g_activateActorStoryEventIndex20b3a78;
extern std::uint32_t g_playerAddItemStoryEventIndex20b3a7c;
extern std::uint32_t g_event20b3a80;
extern std::uint32_t g_craftItemStoryEventIndex20b3a84;
extern std::uint32_t g_pickLockStoryEventIndex20b3a88;
extern std::uint32_t g_playerInfectedStoryEventIndex20b3a8c;
extern std::uint32_t g_playerCuredStoryEventIndex20b3a90;
extern std::uint32_t g_newVoicePowerStoryEventIndex20b3a94;
extern std::uint32_t g_deadBodyStoryEventIndex20b3a98;
extern std::uint32_t g_skillIncreaseStoryEventIndex20b3a9c;
extern std::uint32_t g_increaseLevelStoryEventIndex20b3aa0;
extern std::uint32_t g_eventId20b3aa4;
extern std::uint32_t g_intimidateNPCStoryEventIndex20b3aa8;
extern std::uint32_t g_bribeNPCStoryEventIndex20b3aac;
extern std::uint32_t g_flatterNPCStoryEventIndex20b3ab0;
extern std::uint32_t g_playerGetsFavorStoryEventIndex20b3ab4;
extern std::uint32_t g_payFineStoryEventIndex20b3ab8;
extern std::uint32_t g_jailStoryEventIndex20b3abc;
extern std::uint32_t g_servedTimeStoryEventIndex20b3ac0;
extern std::uint32_t g_escapeJailStoryEventIndex20b3ac4;
extern std::uint32_t g_trespassActorStoryEventIndex20b3ac8;
extern std::uint32_t g_crimeGoldStoryEventIndex20b3acc;
extern std::uint32_t g_arrestStoryEventIndex20b3ad0;
extern std::uint32_t g_castMagicStoryEventIndex20b3ad4;

// The name of the script event that each kind of event is sent as. The texts are defined in the image, not here.
extern const char kOnStoryKillActorName_198d950[];
extern const char kOnStoryAssaultActorName_198d968[];
extern const char kOnStoryChangeLocationName_198d980[];
extern const char kOnStoryScriptName_198d998[];
extern const char kOnStoryDialogueName_198d9a8[];
extern const char kOnStoryHelloName_198d9b8[];
extern const char kOnStoryActivateActorName_198d9c8[];
extern const char kOnStoryAddToPlayerName_198d9e0[];
extern const char kOnStoryRemoveFromPlayerName_198d9f8[];
extern const char kOnStoryCraftItemName_198da10[];
extern const char kOnStoryPickLockName_198da28[];
extern const char kOnStoryInfectionName_198da38[];
extern const char kOnStoryCureName_198da50[];
extern const char kOnStoryNewVoicePowerName_198da60[];
extern const char kOnStoryDiscoverDeadBodyName_198da78[];
extern const char kOnStoryIncreaseSkillName_198da90[];
extern const char kOnStoryIncreaseLevelName_198daa8[];
extern const char kOnStoryRelationshipChangeName_198dac0[];
extern const char kOnStoryIntimidateNPCName_198dae0[];
extern const char kOnStoryBribeNPCName_198daf8[];
extern const char kOnStoryFlatterNPCName_198db08[];
extern const char kOnStoryPlayerGetsFavorName_198db20[];
extern const char kOnStoryPayFineName_198db38[];
extern const char kOnStoryJailName_198db48[];
extern const char kOnStoryServedTimeName_198db58[];
extern const char kOnStoryEscapeJailName_198db70[];
extern const char kOnStoryTrespassName_198db88[];
extern const char kOnStoryCrimeGoldName_198db98[];
extern const char kOnStoryArrestName_198dbb0[];
extern const char kOnStoryCastMagicName_198dbc0[];

namespace SkyrimScript
{
    void SendStoryEvent_9cfa60(VMHandle a_handle, const BGSStoryEvent* a_event, BSScript::IVirtualMachine* a_vm);
}
