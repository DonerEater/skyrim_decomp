// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; names from the 2013 linker map; the pinned image listing; through BSEventNotifyControl.h, BSReadWriteLock.h and BSTEventSink.h, community declarations; through BSFixedString.h, community declarations and Address Library names; through TESObjectREFR_36a570.h, community declarations, CrashLogger PDB names and a sibling body; through BSTSingletonSDM.h, the executable's run-time type information and a sibling body)
// Code origin: original reconstruction from the pinned image listing, except the inline helper named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SkyrimVM::SendAndRelayEvent, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp, MIT.
// SkyrimVM, BSScript, SkyrimScript, IFreezeQuery, IStackCallbackSaveInterface, StatsEvent, BSTEventSource, IFunctionArguments, ZeroFunctionArguments, ActorLocationChangeArguments: EXE_RTTI
// TESActivateEvent, TESActiveEffectApplyRemoveEvent, TESCellFullyLoadedEvent, TESContainerChangedEvent, TESDeathEvent, TESDestructionStageChangedEvent, TESEnterBleedoutEvent, TESEquipEvent, TESFormDeleteEvent, TESFurnitureEvent, TESGrabReleaseEvent, TESHitEvent, TESInitScriptEvent, TESLoadGameEvent, TESLockChangedEvent, TESMagicEffectApplyEvent, TESMagicWardHitEvent, TESMoveAttachDetachEvent, TESObjectLoadedEvent, TESObjectREFRTranslationEvent, TESOpenCloseEvent, TESPackageEvent, TESPerkEntryRunEvent, TESQuestInitEvent, TESQuestStageEvent, TESResetEvent, TESResolveNPCTemplatesEvent, TESSceneEvent, TESSceneActionEvent, TESScenePhaseEvent, TESSellEvent, TESSleepStartEvent, TESSleepStopEvent, TESSpellCastEvent, TESTopicInfoEvent, TESTrackedStatsEvent, TESTrapHitEvent, TESTriggerEvent, TESTriggerEnterEvent, TESTriggerLeaveEvent, TESUniqueIDChangeEvent, TESSwitchRaceCompleteEvent, TESAmiiboTouchEvent, TESAmiiboForcedStopDetectionEvent, TESPlayerBowShotEvent, TESFastTravelEndEvent, PositionPlayerEvent, TESActorLocationChangeEvent, TESBookReadEvent, TESCellAttachDetachEvent, TESCombatEvent: EXE_RTTI
// SkyrimVM::ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there in BSTEventSink
// IVirtualMachine, ::SendEvent, ::GetObjectHandlePolicy1, IObjectHandlePolicy, ::HandleIsType, ::IsHandleObjectAvailable, ::EmptyHandle, ::GetHandleForObject, a_typeID, a_handle, a_srcData, VMHandle, VMTypeID, IFunctionArguments::operator(), HandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorLocationChangeEvent::actor, ::oldLoc, ::newLoc, TESCellAttachDetachEvent::reference, ::attached, TESCombatEvent::actor, ::targetActor, ::newState, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::impl, ::handlePolicy, SkyrimVM::RelayEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// HandlePolicy::GetHandleForInventoryID: SYMBOLS(tesv-2013-map); as in HandlePolicy_9ba460.h
// HandlePolicy::unk08, ::unk10, ::unk40: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); both tables are BSTHashMap there, with unknown key and value types
// HandleTable::pad00, ::pad08, ::capacity, ::free, ::good, ::sentinel, ::allocatorPad, ::entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of BSTScatterTable there, spelled with a leading underscore, with its heap allocator
// SkyrimVM::SendAndRelayEvent, a_eventName, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::ISendEventFilter: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVirtualMachine::Slot01, ::Slot02, ::Slot03, ::Slot04, ::Slot05, ::Slot06, ::Slot07, ::Slot08, ::Slot09, ::Slot0A, ::Slot0B, ::Slot0C, ::Slot0D, ::Slot0E, ::Slot0F, ::Slot10, ::Slot11, ::Slot12, ::Slot13, ::Slot14, ::Slot15, ::Slot16, ::Slot17, ::Slot18, ::Slot19, ::Slot1A, ::Slot1B, ::Slot1C, ::Slot1D, ::Slot1E, ::Slot1F, ::Slot20, ::Slot21, ::Slot22, ::Slot23, ::Slot25, ::Slot26, ::Slot27, ::Slot28, ::Slot29, ::Slot2A, ::Slot2B, ::Slot2C: GUESS(low); placeholders for slots not used here
// ArgumentList, a_filter, TESBookReadEvent::reference, ::containerID, ::uniqueID, T, BSTEventSource::unk00, kScriptContext, ScriptEventName, ReportMissingEventName, a_name, HandleTable, HandlePolicy::Function9ba4a0, a_uniqueID, a_containerID, SkyrimVM::unk0218, eventName, context, actor, policy, typeID, handle, arguments, vm, ActorLocationChangeArguments::oldLocation, ::newLocation, a_oldLoc, a_newLoc, a_vm, a_output: GUESS(low)
// g_eventName1991f40: GUESS(low); text of the image, not copied here
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "../bscore/BSEventNotifyControl.h"
#include "../bscore/BSFixedString.h"
#include "../bscore/BSTSingletonSDM.h"
#include "../skyrim_shared/refs/TESObjectREFR_36a570.h"

#include <cstddef>
#include <cstdint>

struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESCellFullyLoadedEvent;
struct TESContainerChangedEvent;
struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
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
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneEvent;
struct TESSceneActionEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESSpellCastEvent;
struct TESTopicInfoEvent;
struct TESTrackedStatsEvent;
struct TESTrapHitEvent;
struct TESTriggerEvent;
struct TESTriggerEnterEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESSwitchRaceCompleteEvent;
struct TESAmiiboTouchEvent;
struct TESAmiiboForcedStopDetectionEvent;
struct TESPlayerBowShotEvent;
struct TESFastTravelEndEvent;
struct PositionPlayerEvent;

class BGSLocation;

template <class T>
class BSTEventSource
{
public:
    std::uint8_t unk00[0x58];  // 00
};

void ReportMissingEventName();

// A script event name. The constructor reports a missing text, for callers that pass a pointer; the callers here pass arrays.
// The guard and what it calls are guesses taken over from the merged script event units (SkyrimVM_9dbf40.h).
class ScriptEventName : public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) : BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

struct TESActorLocationChangeEvent
{
    TESObjectREFR* actor;   // 00
    BGSLocation*   oldLoc;  // 08
    BGSLocation*   newLoc;  // 10
};

struct TESBookReadEvent
{
    TESObjectREFR* reference;    // 00
    std::uint32_t  containerID;  // 08
    std::uint16_t  uniqueID;     // 0C
};

struct TESCellAttachDetachEvent
{
    TESObjectREFR* reference;  // 00
    bool           attached;   // 08
};

struct TESCombatEvent
{
    TESObjectREFR* actor;        // 00
    TESObjectREFR* targetActor;  // 08
    std::uint32_t  newState;     // 10
};

namespace BSScript
{
    struct StatsEvent;
    class ArgumentList;

    using VMHandle = std::uint64_t;
    using VMTypeID = std::uint32_t;

    class IFreezeQuery
    {
    public:
        virtual ~IFreezeQuery();
    };

    class IStackCallbackSaveInterface
    {
    public:
        virtual ~IStackCallbackSaveInterface();
    };

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();                             // 00
        virtual bool operator()(ArgumentList& a_output) const = 0;  // 01
    };

    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        ~ZeroFunctionArguments() override;
        bool operator()(ArgumentList& a_output) const override;
    };

    // Only the first five slots are declared; the community header has more.
    struct IObjectHandlePolicy
    {
        virtual ~IObjectHandlePolicy();                                                           // 00
        virtual bool     HandleIsType(VMTypeID a_typeID, VMHandle a_handle) const = 0;            // 01
        virtual bool     IsHandleObjectAvailable(VMHandle a_handle) const = 0;                    // 02
        virtual VMHandle EmptyHandle() const = 0;                                                 // 03
        virtual VMHandle GetHandleForObject(VMTypeID a_typeID, const void* a_srcData) const = 0;  // 04
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
        virtual void Slot01() = 0;
        virtual void Slot02() = 0;
        virtual void Slot03() = 0;
        virtual void Slot04() = 0;
        virtual void Slot05() = 0;
        virtual void Slot06() = 0;
        virtual void Slot07() = 0;
        virtual void Slot08() = 0;
        virtual void Slot09() = 0;
        virtual void Slot0A() = 0;
        virtual void Slot0B() = 0;
        virtual void Slot0C() = 0;
        virtual void Slot0D() = 0;
        virtual void Slot0E() = 0;
        virtual void Slot0F() = 0;
        virtual void Slot10() = 0;
        virtual void Slot11() = 0;
        virtual void Slot12() = 0;
        virtual void Slot13() = 0;
        virtual void Slot14() = 0;
        virtual void Slot15() = 0;
        virtual void Slot16() = 0;
        virtual void Slot17() = 0;
        virtual void Slot18() = 0;
        virtual void Slot19() = 0;
        virtual void Slot1A() = 0;
        virtual void Slot1B() = 0;
        virtual void Slot1C() = 0;
        virtual void Slot1D() = 0;
        virtual void Slot1E() = 0;
        virtual void Slot1F() = 0;
        virtual void Slot20() = 0;
        virtual void Slot21() = 0;
        virtual void Slot22() = 0;
        virtual void Slot23() = 0;
        virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_eventName, IFunctionArguments* a_args) = 0;  // 24
        virtual void Slot25() = 0;
        virtual void Slot26() = 0;
        virtual void Slot27() = 0;
        virtual void Slot28() = 0;
        virtual void Slot29() = 0;
        virtual void Slot2A() = 0;
        virtual void Slot2B() = 0;
        virtual void Slot2C() = 0;
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;  // 2D
    };
}

namespace SkyrimScript
{
    struct StatsEvent;

    // The layout of an engine hash table; what the handle policy keeps in its two tables is not known.
    struct HandleTable
    {
        std::uint64_t pad00;         // 00
        std::uint32_t pad08;         // 08
        std::uint32_t capacity;      // 0C
        std::uint32_t free;          // 10
        std::uint32_t good;          // 14
        const void*   sentinel;      // 18
        std::uint64_t allocatorPad;  // 20
        void*         entries;       // 28
    };
    static_assert(sizeof(HandleTable) == 0x30, "HandleTable size");

    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        static BSScript::VMHandle GetHandleForInventoryID(std::uint16_t a_uniqueID, std::uint32_t a_containerID);

        bool               HandleIsType(BSScript::VMTypeID a_typeID, BSScript::VMHandle a_handle) const override;
        bool               IsHandleObjectAvailable(BSScript::VMHandle a_handle) const override;
        BSScript::VMHandle EmptyHandle() const override;
        BSScript::VMHandle GetHandleForObject(BSScript::VMTypeID a_typeID, const void* a_srcData) const override;
        void               Function9ba4a0();

        std::uint64_t unk08;  // 08
        HandleTable   unk10;  // 10
        HandleTable   unk40;  // 40
    };
    static_assert(sizeof(HandlePolicy) == 0x70, "HandlePolicy size");
}

// The allocation context the script machine works under.
constexpr std::uint32_t kScriptContext = 0x14;

// The name of the script event.
extern const char g_eventName1991f40[];

class SkyrimVM :
    public BSScript::IFreezeQuery,
    public BSScript::IStackCallbackSaveInterface,
    public BSTEventSink<TESActivateEvent>,
    public BSTEventSink<TESActiveEffectApplyRemoveEvent>,
    public BSTEventSink<TESActorLocationChangeEvent>,
    public BSTEventSink<TESBookReadEvent>,
    public BSTEventSink<TESCellAttachDetachEvent>,
    public BSTEventSink<TESCellFullyLoadedEvent>,
    public BSTEventSink<TESCombatEvent>,
    public BSTEventSink<TESContainerChangedEvent>,
    public BSTEventSink<TESDeathEvent>,
    public BSTEventSink<TESDestructionStageChangedEvent>,
    public BSTEventSink<TESEnterBleedoutEvent>,
    public BSTEventSink<TESEquipEvent>,
    public BSTEventSink<TESFormDeleteEvent>,
    public BSTEventSink<TESFurnitureEvent>,
    public BSTEventSink<TESGrabReleaseEvent>,
    public BSTEventSink<TESHitEvent>,
    public BSTEventSink<TESInitScriptEvent>,
    public BSTEventSink<TESLoadGameEvent>,
    public BSTEventSink<TESLockChangedEvent>,
    public BSTEventSink<TESMagicEffectApplyEvent>,
    public BSTEventSink<TESMagicWardHitEvent>,
    public BSTEventSink<TESMoveAttachDetachEvent>,
    public BSTEventSink<TESObjectLoadedEvent>,
    public BSTEventSink<TESObjectREFRTranslationEvent>,
    public BSTEventSink<TESOpenCloseEvent>,
    public BSTEventSink<TESPackageEvent>,
    public BSTEventSink<TESPerkEntryRunEvent>,
    public BSTEventSink<TESQuestInitEvent>,
    public BSTEventSink<TESQuestStageEvent>,
    public BSTEventSink<TESResetEvent>,
    public BSTEventSink<TESResolveNPCTemplatesEvent>,
    public BSTEventSink<TESSceneEvent>,
    public BSTEventSink<TESSceneActionEvent>,
    public BSTEventSink<TESScenePhaseEvent>,
    public BSTEventSink<TESSellEvent>,
    public BSTEventSink<TESSleepStartEvent>,
    public BSTEventSink<TESSleepStopEvent>,
    public BSTEventSink<TESSpellCastEvent>,
    public BSTEventSink<TESTopicInfoEvent>,
    public BSTEventSink<TESTrackedStatsEvent>,
    public BSTEventSink<TESTrapHitEvent>,
    public BSTEventSink<TESTriggerEvent>,
    public BSTEventSink<TESTriggerEnterEvent>,
    public BSTEventSink<TESTriggerLeaveEvent>,
    public BSTEventSink<TESUniqueIDChangeEvent>,
    public BSTEventSink<TESSwitchRaceCompleteEvent>,
    public BSTEventSink<TESAmiiboTouchEvent>,
    public BSTEventSink<TESAmiiboForcedStopDetectionEvent>,
    public BSTEventSink<TESPlayerBowShotEvent>,
    public BSTEventSink<TESFastTravelEndEvent>,
    public BSTEventSink<PositionPlayerEvent>,
    public BSTEventSink<BSScript::StatsEvent>,
    public BSTSingletonSDM<SkyrimVM, BSTSingletonSDMOpStaticBuffer>,
    public BSTEventSource<SkyrimScript::StatsEvent>
{
public:
    struct ISendEventFilter;

    BSEventNotifyControl ProcessEvent(const TESActorLocationChangeEvent* a_event, BSTEventSource<TESActorLocationChangeEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const TESBookReadEvent* a_event, BSTEventSource<TESBookReadEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const TESCellAttachDetachEvent* a_event, BSTEventSource<TESCellAttachDetachEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const TESCombatEvent* a_event, BSTEventSource<TESCombatEvent>* a_eventSource) override;

    // 0x9e3580; its accepted unit has placeholder types for the name, the arguments and the filter
    void RelayEvent(BSScript::VMHandle a_handle, const BSFixedString& a_eventName, BSScript::IFunctionArguments* a_args, ISendEventFilter* a_filter);

    // Sends an event to the scripts of a handle, then to whatever registered for that handle.
    void SendAndRelayEvent(BSScript::VMHandle a_handle, const BSFixedString& a_eventName, BSScript::IFunctionArguments* a_args, ISendEventFilter* a_filter)
    {
        impl->SendEvent(a_handle, a_eventName, a_args);
        RelayEvent(a_handle, a_eventName, a_args, a_filter);
    }

    BSScript::IVirtualMachine* impl;                       // 0210; a smart pointer in the CrashLogger record
    std::uint8_t               unk0218[0x120];             // 0218
    SkyrimScript::HandlePolicy handlePolicy;               // 0338
};
static_assert(offsetof(SkyrimVM, impl) == 0x210, "SkyrimVM::impl offset");
static_assert(offsetof(SkyrimVM, handlePolicy) == 0x338, "SkyrimVM::handlePolicy offset");
