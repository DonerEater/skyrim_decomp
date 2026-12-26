// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_a_f4.cpp:856
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_7_o2.cpp:1164 resembles TESForm::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4.cpp:295 resembles TESForm::IsDisabled (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 resembles BGSStoryEventManager::AddEvent (found by the origin check after drafting; MIT)
// TESForm, TESObjectREFR, Actor, PlayerCharacter, BGSStoryEventManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESForm::Slot01 to TESForm::Slot3A, TESForm::unk08, TESForm::unk18, TESObjectREFR::Slot3B to TESObjectREFR::SlotA1, TESObjectREFR::unk30, Actor::SlotA2 to Actor::SlotD9, Actor::unkA0, IAIWorldLocation::Slot01 to IAIWorldLocation::Slot05, BGSProcessContext::Function4965e0, BGSProcedureDialogueActivateExecState::unk28: GUESS(low); placeholders, purpose unknown
// TESForm::IsDeleted, TESForm::formFlags, TESForm::formID, TESObjectREFR::GetCurrentLocation, Actor::EndDialogue, Actor::currentProcess, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl, BGSStoryEventManager::AddEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsDisabled, Actor::GetProcessLevel, Actor::IsPathingComplete, BGSProcedureDialogueActivateExecState::ProcessHigh, BGSProcedureDialogueActivateExecState::ProcessLow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm::kDeletedBit, TESForm::kDisabledBit, HandleManager18ff80::GetSmartPointer, BGSActorDialogueEvent, BGSActorDialogueEvent::uiIndex, BGSActorDialogueEvent::location, BGSActorDialogueEvent::firstActor, BGSActorDialogueEvent::secondActor, BGSProcessContext::GetActor, BGSProcedureDialogueActivateExecState::Process, kProcessHigh, kProcessMiddleHigh, kProcessMiddleLow, kProcessLow, ProcessLow: GUESS(low)
// Actor::PathToReference: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleManager18ff80: GUESS(low); the number is an address
// IAIWorldLocation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// BGSProcessParams, BGSProcessContext, IProcedureTreeExecState, BGSProcedureDialogueActivateExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// BGSProcessParams::actor, BGSProcessContext::params: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// BGSProcedureDialogueActivateExecState::waitLocation, BGSProcedureDialogueActivateExecState::targetTriggerLocation, BGSProcedureDialogueActivateExecState::pathRequest, BGSProcedureDialogueActivateExecState::actorToSpeakTo, BGSProcedureDialogueActivateExecState::eventWaitTimer, BGSProcedureDialogueActivateExecState::dialogueExecState, BGSProcedureDialogueActivateExecState::headTrackTarget, BGSProcedureDialogueActivateExecState::sceneRequested, BGSProcedureDialogueActivateExecState::scenePlaying: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// g_player3230778, g_pathRadius17e2820: GUESS(low); data named after its use, with its address
// a_index, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_destination, a_pathRadius, a_extra, a_location, a_firstActor, a_secondActor, a_ref, a_context: GUESS(low)
// BGSProcedureDialogueActivateExecState::Process: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body; the name is a guess
// Adapted bodies: the steps of ProcessLow, which is inlined here, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_a_f4.cpp:856 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A();

    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }
    bool IsDisabled() const { return ((formFlags >> kDisabledBit) & 1) != 0; }

    static constexpr std::uint32_t kDeletedBit = 5;
    static constexpr std::uint32_t kDisabledBit = 11;

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint64_t unk18;      // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSLocation;
class AIProcess;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    BGSLocation* GetCurrentLocation() const;  // callee at 0x2f3b70

    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1();
    virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5();
    virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD();
    virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5();
    virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9();
    virtual void EndDialogue();  // DA

    std::int32_t GetProcessLevel();  // callee at 0x6af250
    bool         IsPathingComplete();  // callee at 0x6a6940
    void         PathToReference(TESObjectREFR* a_destination, float a_pathRadius, void* a_extra);  // callee at 0x6a58b0

    std::uint8_t unkA0[0x58];     // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
};

// The handle lookup that this class calls.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // Unlike the lookups in BSPointerHandleLookup.h this one also clears a handle that is out of date.
    // noinline: own body at 0x18ff80, which this function calls
    __declspec(noinline) static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                // the handle is out of date
                a_handle.handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }
};

// Tells the quest system that one actor begins to talk to another one.
class BGSActorDialogueEvent
{
public:
    BGSActorDialogueEvent(BGSLocation* a_location, TESObjectREFR* a_firstActor, TESObjectREFR* a_secondActor);  // callee at 0x530450

    static std::uint32_t uiIndex;  // at 0x20b3a70

    BGSLocation*                   location;     // 00
    BSPointerHandle<TESObjectREFR> firstActor;   // 08
    BSPointerHandle<TESObjectREFR> secondActor;  // 0C
};
static_assert(sizeof(BGSActorDialogueEvent) == 0x10, "BGSActorDialogueEvent size");

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();                                 // callee at 0x36dc90
    std::uint32_t                AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // callee at 0x5339b0

    // Passes an event of any kind on with the index of its kind.
    template <class T>
    void AddEvent(const T& a_event)
    {
        AddEvent_Impl(T::uiIndex, &a_event);
    }
};

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual bool Slot05(const TESObjectREFR* a_ref) const;  // 05
};

struct BGSProcessParams
{
    Actor* actor;  // 00
};

class BGSProcessContext
{
public:
    void Function4965e0();  // callee at 0x4965e0; marks the procedure as done

    Actor* GetActor() const { return params->actor; }

    BGSProcessParams* params;  // 00
};

class BGSProcedureDialogueExecState;
class BSPathingRequest;

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// The state of the procedure in which an actor walks up to another one and is spoken to.
class BGSProcedureDialogueActivateExecState : public IProcedureTreeExecState
{
public:
    void Process(BGSProcessContext& a_context);  // compared: 0x463150

private:
    void ProcessHigh(BGSProcessContext& a_context);  // callee at 0x463800
    void ProcessLow(BGSProcessContext& a_context);

    const IAIWorldLocation*        waitLocation;           // 08
    const IAIWorldLocation*        targetTriggerLocation;  // 10
    BSPathingRequest*              pathRequest;            // 18
    BSPointerHandle<Actor>         actorToSpeakTo;         // 20
    float                          eventWaitTimer;         // 24
    std::uint8_t                   unk28[0x10];            // 28
    BGSProcedureDialogueExecState* dialogueExecState;      // 38
    bool                           headTrackTarget;        // 40
    bool                           sceneRequested;         // 41
    bool                           scenePlaying;           // 42
};
static_assert(sizeof(BGSProcedureDialogueActivateExecState) == 0x48, "BGSProcedureDialogueActivateExecState size");
