// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, also through the included merged header).
// Code origin: original reconstruction from the pinned image listing; the event source template comes from the merged unmapped/represented/BSTEventSource.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptEventSourceHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder::~ScriptEventSourceHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base order gives the body
// BSTEventSource: from unmapped/represented/BSTEventSource.h, labelled there
// Event_1afed0, Event_1aff90, Event_1b0050, Event_1b0110, Event_1b0350, Event_1b0410, Event_1b04d0, Event_1b0590, Event_1b0650, Event_1b0710, Event_1b07d0, Event_1b0890, Event_1b0950, Event_1b0a10: GUESS(low) STANDIN; the event types as the merged destructors of these sources name them
// Event_1b0b90, Event_1b0c50, Event_1b0d10, Event_1b0dd0, Event_1b0e90, Event_1b0f50, Event_1b1010, Event_1b10d0, Event_1b1190, Event_1b1250, Event_1b1310, Event_1b13d0, Event_1b1490, Event_1b1550: GUESS(low) STANDIN; the event types as the merged destructors of these sources name them
// Event_1b1610, Event_1b1790, Event_1b1850, Event_1b1910, Event_1b19d0, Event_1b1a90, Event_1b1b50, Event_1b1cd0, Event_1b1c10, Event_1b1d90, Event_1b1e50, Event_1b1f10, Event_1b1fd0, Event_1b2090: GUESS(low) STANDIN; the event types as the merged destructors of these sources name them
// Event_1b16d0, Event_1b2210, Event_1b22d0, Event_1b2390, Event_1b2510, Event_1b2450, Event_1b25d0, Event_1b2690, Event_1b2750, Event_1b2810, Event_1b2150, Event_1b0ad0, Event_1b0290, Event_1b01d0: GUESS(low) STANDIN; the event types as the merged destructors of these sources name them
#pragma once

#include "../unmapped/represented/BSTEventSource.h"

namespace event_source_teardown
{
    struct Event_1afed0;
    struct Event_1aff90;
    struct Event_1b0050;
    struct Event_1b0110;
    struct Event_1b0350;
    struct Event_1b0410;
    struct Event_1b04d0;
    struct Event_1b0590;
    struct Event_1b0650;
    struct Event_1b0710;
    struct Event_1b07d0;
    struct Event_1b0890;
    struct Event_1b0950;
    struct Event_1b0a10;
    struct Event_1b0b90;
    struct Event_1b0c50;
    struct Event_1b0d10;
    struct Event_1b0dd0;
    struct Event_1b0e90;
    struct Event_1b0f50;
    struct Event_1b1010;
    struct Event_1b10d0;
    struct Event_1b1190;
    struct Event_1b1250;
    struct Event_1b1310;
    struct Event_1b13d0;
    struct Event_1b1490;
    struct Event_1b1550;
    struct Event_1b1610;
    struct Event_1b1790;
    struct Event_1b1850;
    struct Event_1b1910;
    struct Event_1b19d0;
    struct Event_1b1a90;
    struct Event_1b1b50;
    struct Event_1b1cd0;
    struct Event_1b1c10;
    struct Event_1b1d90;
    struct Event_1b1e50;
    struct Event_1b1f10;
    struct Event_1b1fd0;
    struct Event_1b2090;
    struct Event_1b16d0;
    struct Event_1b2210;
    struct Event_1b22d0;
    struct Event_1b2390;
    struct Event_1b2510;
    struct Event_1b2450;
    struct Event_1b25d0;
    struct Event_1b2690;
    struct Event_1b2750;
    struct Event_1b2810;
    struct Event_1b2150;
    struct Event_1b0ad0;
    struct Event_1b0290;
    struct Event_1b01d0;
}

// The script-facing game event sources, one base per event kind. The comments give the offset and the event that
// CommonLibSSE-NG lists at that place; it does not have the last two.
// The merged ScriptEventSourceHolder_1da8f0.h ends the class at 0x1290, the size of older builds. In this image the
// object at 0x219f250 is 0x1340 bytes long: the flag that guards its construction follows at 0x21a0590.
class ScriptEventSourceHolder :
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1afed0>,  // 0000 BGSEventProcessedEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1aff90>,  // 0058 TESActivateEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0050>,  // 00B0 TESActiveEffectApplyRemoveEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0110>,  // 0108 TESActorLocationChangeEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0350>,  // 0160 TESBookReadEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0410>,  // 01B8 TESCellAttachDetachEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b04d0>,  // 0210 TESCellFullyLoadedEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0590>,  // 0268 TESCellReadyToApplyDecalsEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0650>,  // 02C0 TESCombatEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0710>,  // 0318 TESContainerChangedEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b07d0>,  // 0370 TESDeathEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0890>,  // 03C8 TESDestructionStageChangedEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0950>,  // 0420 TESEnterBleedoutEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0a10>,  // 0478 TESEquipEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0b90>,  // 04D0 TESFormDeleteEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0c50>,  // 0528 TESFurnitureEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0d10>,  // 0580 TESGrabReleaseEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0dd0>,  // 05D8 TESHitEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0e90>,  // 0630 TESInitScriptEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0f50>,  // 0688 TESLoadGameEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1010>,  // 06E0 TESLockChangedEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b10d0>,  // 0738 TESMagicEffectApplyEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1190>,  // 0790 TESMagicWardHitEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1250>,  // 07E8 TESMoveAttachDetachEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1310>,  // 0840 TESObjectLoadedEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b13d0>,  // 0898 TESObjectREFRTranslationEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1490>,  // 08F0 TESOpenCloseEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1550>,  // 0948 TESPackageEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1610>,  // 09A0 TESPerkEntryRunEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1790>,  // 09F8 TESQuestInitEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1850>,  // 0A50 TESQuestStageEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1910>,  // 0AA8 TESQuestStageItemDoneEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b19d0>,  // 0B00 TESQuestStartStopEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1a90>,  // 0B58 TESResetEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1b50>,  // 0BB0 TESResolveNPCTemplatesEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1cd0>,  // 0C08 TESSceneEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1c10>,  // 0C60 TESSceneActionEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1d90>,  // 0CB8 TESScenePhaseEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1e50>,  // 0D10 TESSellEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1f10>,  // 0D68 TESSleepStartEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b1fd0>,  // 0DC0 TESSleepStopEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b2090>,  // 0E18 TESSpellCastEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b16d0>,  // 0E70 TESPlayerBowShotEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b2210>,  // 0EC8 TESTopicInfoEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b22d0>,  // 0F20 TESTrackedStatsEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b2390>,  // 0F78 TESTrapHitEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b2510>,  // 0FD0 TESTriggerEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b2450>,  // 1028 TESTriggerEnterEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b25d0>,  // 1080 TESTriggerLeaveEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b2690>,  // 10D8 TESUniqueIDChangeEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b2750>,  // 1130 TESWaitStartEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b2810>,  // 1188 TESWaitStopEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b2150>,  // 11E0 TESSwitchRaceCompleteEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0ad0>,  // 1238 TESFastTravelEndEvent
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b0290>,  // 1290 not in CommonLibSSE-NG
    public event_source_teardown::BSTEventSource<event_source_teardown::Event_1b01d0>  // 12E8 not in CommonLibSSE-NG
{
public:
    ~ScriptEventSourceHolder();  // compared: 0x1b2da0
};
static_assert(sizeof(ScriptEventSourceHolder) == 0x1340, "ScriptEventSourceHolder size");
