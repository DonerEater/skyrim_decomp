// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_a_o2.cpp:50
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_9_o2.cpp:496
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_7_o2.cpp:509
// BGSScene: EXE_RTTI STANDIN; partial view
// ScriptEventSourceHolder, BGSEventProcessedEvent, TESActivateEvent, TESActiveEffectApplyRemoveEvent, TESActorLocationChangeEvent, TESBookReadEvent, TESCellAttachDetachEvent, TESCellFullyLoadedEvent, TESCellReadyToApplyDecalsEvent, TESCombatEvent, TESContainerChangedEvent, TESDeathEvent, TESDestructionStageChangedEvent, TESEnterBleedoutEvent, TESEquipEvent, TESFastTravelEndEvent, TESFormDeleteEvent, TESFurnitureEvent, TESGrabReleaseEvent, TESHitEvent, TESInitScriptEvent, TESLoadGameEvent, TESLockChangedEvent, TESMagicEffectApplyEvent, TESMagicWardHitEvent, TESMoveAttachDetachEvent, TESObjectLoadedEvent, TESObjectREFRTranslationEvent, TESOpenCloseEvent, TESPackageEvent, TESPerkEntryRunEvent, TESPlayerBowShotEvent, TESQuestInitEvent, TESQuestStageEvent, TESQuestStageItemDoneEvent, TESQuestStartStopEvent, TESResetEvent, TESResolveNPCTemplatesEvent, TESSceneActionEvent, TESSceneEvent, TESScenePhaseEvent, TESSellEvent, TESSleepStartEvent, TESSleepStopEvent, TESSpellCastEvent, TESSwitchRaceCompleteEvent, TESTopicInfoEvent, TESTrapHitEvent, TESTriggerEnterEvent, TESTriggerEvent, TESTriggerLeaveEvent, TESUniqueIDChangeEvent, TESWaitStartEvent, TESWaitStopEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the order of the bases as in RE/S/ScriptEventSourceHolder.h
// SendQuestStartStop: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bsscript/ScriptEventSourceHolder_1da8f0.h
// TESQuestStartStopEvent, TESQuestStartStopEvent::formID, started, unk05, BGSQuestInstanceText, id, stringData, valueData, journalStage, journalStageItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the destructor of the texts is merged as Obj398e80 in unmapped/support/Obj398e80.h
// TESObjectREFR_Events, Function3a8060, a_start, a_flag, a_questID, unkNN: GUESS(low)
// TESQuest and its methods 0x3d3b20, StopAllScenes and FreeCurrentInstanceData, BSTArray: from bssystem/QueuedPromoteQuestTask_3e0a50.h; TESForm: from bsscript/Actor_6c5220.h; BSTEventSource: from bsscript/Actor_6ad970.h; labelled there
// ScriptEventSourceHolder::Function6c2af0, a_actor, a_baseObject, a_uniqueID, a_originalRefr, a_equipped: GUESS(low); the call as in skyrim_shared/actors/Actor_6d4260.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6ad970.h"
#include "../../bsscript/Actor_6c5220.h"
#include "../../bssystem/QueuedPromoteQuestTask_3e0a50.h"

// Tells that a quest starts or stops.
struct TESQuestStartStopEvent
{
    std::uint32_t formID;   // 00
    bool          started;  // 04
    std::uint8_t  unk05;    // 05
};
static_assert(sizeof(BSTEventSource<TESQuestStartStopEvent>) == 0x58, "BSTEventSource size");

// The events scripts can listen to.
struct BGSEventProcessedEvent;
struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESActorLocationChangeEvent;
struct TESBookReadEvent;
struct TESCellAttachDetachEvent;
struct TESCellFullyLoadedEvent;
struct TESCellReadyToApplyDecalsEvent;
struct TESCombatEvent;
struct TESContainerChangedEvent;
struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
struct TESFastTravelEndEvent;
struct TESFormDeleteEvent;
struct TESFurnitureEvent;
struct TESGrabReleaseEvent;
struct TESHitEvent;
struct TESInitScriptEvent;
struct TESLoadGameEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESOpenCloseEvent;
struct TESPackageEvent;
struct TESPerkEntryRunEvent;
struct TESPlayerBowShotEvent;
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESQuestStageItemDoneEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneActionEvent;
struct TESSceneEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESSpellCastEvent;
struct TESSwitchRaceCompleteEvent;
struct TESTopicInfoEvent;
struct TESTrapHitEvent;
struct TESTriggerEnterEvent;
struct TESTriggerEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESWaitStartEvent;
struct TESWaitStopEvent;

// The event sources that scripts listen to, one base for each kind of event.
class ScriptEventSourceHolder :
    public BSTEventSource<BGSEventProcessedEvent>,
    public BSTEventSource<TESActivateEvent>,
    public BSTEventSource<TESActiveEffectApplyRemoveEvent>,
    public BSTEventSource<TESActorLocationChangeEvent>,
    public BSTEventSource<TESBookReadEvent>,
    public BSTEventSource<TESCellAttachDetachEvent>,
    public BSTEventSource<TESCellFullyLoadedEvent>,
    public BSTEventSource<TESCellReadyToApplyDecalsEvent>,
    public BSTEventSource<TESCombatEvent>,
    public BSTEventSource<TESContainerChangedEvent>,
    public BSTEventSource<TESDeathEvent>,
    public BSTEventSource<TESDestructionStageChangedEvent>,
    public BSTEventSource<TESEnterBleedoutEvent>,
    public BSTEventSource<TESEquipEvent>,
    public BSTEventSource<TESFormDeleteEvent>,
    public BSTEventSource<TESFurnitureEvent>,
    public BSTEventSource<TESGrabReleaseEvent>,
    public BSTEventSource<TESHitEvent>,
    public BSTEventSource<TESInitScriptEvent>,
    public BSTEventSource<TESLoadGameEvent>,
    public BSTEventSource<TESLockChangedEvent>,
    public BSTEventSource<TESMagicEffectApplyEvent>,
    public BSTEventSource<TESMagicWardHitEvent>,
    public BSTEventSource<TESMoveAttachDetachEvent>,
    public BSTEventSource<TESObjectLoadedEvent>,
    public BSTEventSource<TESObjectREFRTranslationEvent>,
    public BSTEventSource<TESOpenCloseEvent>,
    public BSTEventSource<TESPackageEvent>,
    public BSTEventSource<TESPerkEntryRunEvent>,
    public BSTEventSource<TESQuestInitEvent>,
    public BSTEventSource<TESQuestStageEvent>,
    public BSTEventSource<TESQuestStageItemDoneEvent>,
    public BSTEventSource<TESQuestStartStopEvent>,
    public BSTEventSource<TESResetEvent>,
    public BSTEventSource<TESResolveNPCTemplatesEvent>,
    public BSTEventSource<TESSceneEvent>,
    public BSTEventSource<TESSceneActionEvent>,
    public BSTEventSource<TESScenePhaseEvent>,
    public BSTEventSource<TESSellEvent>,
    public BSTEventSource<TESSleepStartEvent>,
    public BSTEventSource<TESSleepStopEvent>,
    public BSTEventSource<TESSpellCastEvent>,
    public BSTEventSource<TESPlayerBowShotEvent>,
    public BSTEventSource<TESTopicInfoEvent>,
    public BSTEventSource<TESTrackedStatsEvent>,
    public BSTEventSource<TESTrapHitEvent>,
    public BSTEventSource<TESTriggerEvent>,
    public BSTEventSource<TESTriggerEnterEvent>,
    public BSTEventSource<TESTriggerLeaveEvent>,
    public BSTEventSource<TESUniqueIDChangeEvent>,
    public BSTEventSource<TESWaitStartEvent>,
    public BSTEventSource<TESWaitStopEvent>,
    public BSTEventSource<TESSwitchRaceCompleteEvent>,
    public BSTEventSource<TESFastTravelEndEvent>
{
public:
    ScriptEventSourceHolder();  // callee at 0x1acfc0
    ~ScriptEventSourceHolder();

    void Function6c2af0(const NiPointer<TESObjectREFR>& a_actor, FormID a_baseObject, std::uint16_t a_uniqueID, FormID a_originalRefr,
                        bool a_equipped);  // callee at 0x6c2af0
};
static_assert(sizeof(ScriptEventSourceHolder) == 0x1290, "ScriptEventSourceHolder size");

// The only holder, made on first use.
ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

namespace TESObjectREFR_Events
{
    // Sends the event that a quest starts or stops.
    inline void SendQuestStartStop(std::uint32_t a_questID, bool a_start, bool a_flag)
    {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESQuestStartStopEvent   event{ a_questID, a_start, a_flag };
        holder->BSTEventSource<TESQuestStartStopEvent>::SendEvent(&event);
    }
}

// A scene of a quest (partial view, its members are left out).
class BGSScene : public TESForm
{
public:
    void Function3a8060(bool a_start);  // callee at 0x3a8060
};

// The texts and numbers of one run of a quest.
class BGSQuestInstanceText
{
public:
    ~BGSQuestInstanceText();  // callee at 0x398e80

    std::uint32_t   id;                // 00
    std::uint32_t   unk04;             // 04
    BSTArray<void*> stringData;        // 08
    BSTArray<void*> valueData;         // 20
    std::uint16_t   journalStage;      // 38
    std::int8_t     journalStageItem;  // 3A
    std::uint8_t    unk3B;             // 3B
    std::uint32_t   unk3C;             // 3C
};
static_assert(sizeof(BGSQuestInstanceText) == 0x40, "BGSQuestInstanceText size");

inline void TESQuest::StopAllScenes()
{
    for (const auto& scene : scenes) {
        if (scene) {
            scene->Function3a8060(false);
        }
    }
}

inline void TESQuest::FreeCurrentInstanceData()
{
    BSTArray<BGSQuestInstanceText*>& instances = instanceData;
    for (std::uint32_t i = 0; i < instances.QSize(); ++i) {
        BGSQuestInstanceText* const instance = instances[i];
        if (instance && instance->id == currentInstanceID) {
            delete instance;
            instances.RemoveAt(i);
            // NOTE: original; the counter ends the loop, as in the cited body
            i = instances.QSize();
        }
    }
}
