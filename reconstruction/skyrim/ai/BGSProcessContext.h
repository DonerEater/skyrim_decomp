// Source exposure: mixed (the pinned image listing; the image's run-time type information; names from the Fallout 4 sibling (f4_decomp) bodies named below; CrashLogger PDB names; through the included headers, community declarations and sibling symbol-file names).
// Code origin: Create and MoveTo follow the factory and the travel step of the opened Fallout 4 sibling bodies; the rest original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_c_o2.cpp:134 BGSProcedureUseMagic::ProcessLow (MoveTo; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_1_o2.cpp:571 BGSProcedureUseWeapon::ProcessLow (MoveTo; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:913 BGSProcedureTreeExecStateFactory::Create (Create has the same steps; CC0-1.0)
// BGSProcessContext, BGSProcessParams, BGSProcedureTreeExecStateFactory, Create, SetNodeFailed, SetNodeSucceeded, rParams, rExecState, pActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAIWorldLocation, MovementControllerNPC: EXE_RTTI STANDIN; partial views
// BGSProcedureTravelExecState: from BGSProcedureTravelExecState.h, labelled there
// IsInSameSpaceAs, IsValid, GetProcessLevel, currentProcess, parentCell, IsFurniture, PutActorInChairBedQuick, SetSprinting, GetMount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetNodeFailed and SetNodeSucceeded are the merged Unlock496600::Function496600 and Unlock4965e0::Function4965e0, GetProcessLevel the merged Character::Function6af250, IsFurniture the merged TESObjectREFR::Function2ffa40
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// Actor, TESObjectREFR, TESForm, TESObjectCELL, sourceFiles, formFlags, formID, inGameFormFlags, formType, pad1B, pad1C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ProcessLevel, kHigh, kMiddleHigh, kMiddleLow, kLow, MovementControllerPointer, GetMovementController, a_other, held, ptr, refCount, IExecStateCreator, GetSingleton, Find, GetActor, GetPackageData, MoveTo, ExecState, Function687080, Function2bf630, pPackageData, g_travelStateName, unk*, Slot*: GUESS(low)
// a_context, a_location, a_state, a_actor, a_ref, a_name, a_enabled, a_markerID, a_mount, a_unk, creator, state: GUESS(low)
// Slot01 to Slot17, unk08, unk30, unk68: GUESS(low); placeholders for what is not used here
// Adapted bodies: BGSProcedureTreeExecStateFactory::Create, MoveTo
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "BGSProcedureTravelExecState.h"

class Actor;
class ActorProcess;
struct BGSPackageDataList;
class BSFixedString;

// How much attention an actor gets from the process manager.
enum ProcessLevel : std::int32_t
{
    kHigh = 0,
    kMiddleHigh = 1,
    kMiddleLow = 2,
    kLow = 3
};

class TESObjectCELL
{
public:
    void Function2bf630(bool a_enabled);  // compared elsewhere: 0x2bf630
};

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  pad1B;            // 1B
    std::uint32_t pad1C;            // 1C
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool IsFurniture();               // compared elsewhere: 0x2ffa40

    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x90];  // 68
};

// Moves an actor along its paths.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();           // 00
    virtual void Slot01();                      // 01
    virtual void Slot02();                      // 02
    virtual void Slot03();                      // 03
    virtual void Slot04();                      // 04
    virtual void Slot05();                      // 05
    virtual void Slot06();                      // 06
    virtual void Slot07();                      // 07
    virtual void Slot08();                      // 08
    virtual void Slot09();                      // 09
    virtual void SetSprinting(bool a_enabled);  // 0A; compared elsewhere: 0x7963c0

    // volatile: the count is changed by locked instructions, whose intrinsics take a volatile long
    volatile long refCount;  // 08
};

// Holds one reference to an actor's movement controller.
class MovementControllerPointer
{
public:
    MovementControllerPointer(const MovementControllerPointer& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            // the count is shared between threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~MovementControllerPointer()
    {
        MovementControllerNPC* const held = ptr;
        // the count is shared between threads; the last holder deletes the controller
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            delete held;
        }
    }

    MovementControllerNPC* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    MovementControllerNPC* ptr;  // 00
};

class Actor : public TESObjectREFR
{
public:
    std::int32_t GetProcessLevel();                                               // compared elsewhere: 0x6af250
    void         Function687080(bool a_unk);                                      // callee at 0x687080
    void         PutActorInChairBedQuick(TESObjectREFR* a_ref, std::uint8_t a_markerID);  // callee at 0x678b10

    bool         GetMount(NiPointer<Actor>& a_mount);                              // callee at 0x6d32c0
    const MovementControllerPointer& GetMovementController() const;               // compared elsewhere: 0x6a51b0

    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, parentCell) == 0x60, "Actor::parentCell offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// A place an actor can be told to go to.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();                       // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual bool IsInSameSpaceAs(Actor* a_actor);      // 03; true once the actor is there
    virtual void Slot04();                             // 04
    virtual void Slot05();                             // 05
    virtual void Slot06();                             // 06
    virtual void Slot07();                             // 07
    virtual void Slot08();                             // 08
    virtual void Slot09();                             // 09
    virtual void Slot10();                             // 0A
    virtual void Slot11();                             // 0B
    virtual void Slot12();                             // 0C
    virtual void Slot13();                             // 0D
    virtual void Slot14();                             // 0E
    virtual void Slot15();                             // 0F
    virtual void Slot16();                             // 10
    virtual void Slot17();                             // 11
    virtual bool IsValid();                            // 12
};

// What a procedure is run with.
struct BGSProcessParams
{
    Actor*              pActor;        // 00
    std::uint64_t       unk08;         // 08
    BGSPackageDataList* pPackageData;  // 10
};
static_assert(offsetof(BGSProcessParams, pPackageData) == 0x10, "BGSProcessParams::pPackageData offset");

// One run of a procedure: what it is run with and what it keeps between runs.
class BGSProcessContext
{
public:
    void SetNodeSucceeded();  // compared elsewhere: 0x4965e0
    void SetNodeFailed();     // compared elsewhere: 0x496600

    Actor*              GetActor() const { return rParams.pActor; }
    BGSPackageDataList* GetPackageData() const { return rParams.pPackageData; }

    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// Makes one kind of execution state.
class IExecStateCreator
{
public:
    virtual ~IExecStateCreator();              // 00
    virtual IProcedureTreeExecState* Create();  // 01
};

// Makes execution states by the name of their kind.
class BGSProcedureTreeExecStateFactory
{
public:
    static BGSProcedureTreeExecStateFactory& GetSingleton();  // callee at 0x45adc0

    IExecStateCreator* Find(const BSFixedString& a_name);  // compared elsewhere: 0x45d070

    // A new state of the kind a_name, or null when nothing makes that kind.
    static IProcedureTreeExecState* Create(const BSFixedString& a_name)
    {
        IProcedureTreeExecState* state = nullptr;
        IExecStateCreator* const creator = GetSingleton().Find(a_name);
        if (creator) {
            state = creator->Create();
        }
        return state;
    }
};

extern const BSFixedString g_travelStateName;  // set up at start-up by the merged initializer at 0x849e0

// Walks the actor towards a_location; the walk's own state is made on the first step and kept in a_state, the
// execution state of the procedure that has to be there.
template <class ExecState>
inline void MoveTo(BGSProcessContext& a_context, ExecState& a_state, IAIWorldLocation* const& a_location)
{
    if (!a_state.pTravelExecState) {
        a_state.pTravelExecState = static_cast<BGSProcedureTravelExecState*>(BGSProcedureTreeExecStateFactory::Create(g_travelStateName));
        a_state.pTravelExecState->Init(a_location);
    }
    // NOTE: original second test; it only fails when no travel state could be made, and then Init has already used it
    if (a_state.pTravelExecState) {
        a_state.pTravelExecState->Process(a_context, false);
    }
}
