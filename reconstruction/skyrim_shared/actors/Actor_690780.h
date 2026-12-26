// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB names and sibling source f3_decomp, both through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: written from the pinned image listing; the package building steps follow the merged units unmapped/support/Character_73a560 and skyrim_shared/actors/Actor_6809a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// TESPackage, PACKAGE_DATA, TESPackage::packData, TESPackage::packTarg, TESPackage::procedureType, PACKAGE_DATA::packFlags, GeneralFlag, kMustComplete, kWeaponsUnequipped, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESPackage.h
// PACKAGE_PROCEDURE_TYPE, PACKAGE_PROCEDURE_TYPE::kStealWarning, PACKAGE_PROCEDURE_TYPE::kPickPocketWarning, PACKAGE_PROCEDURE_TYPE::kCannibal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the package types of RE/T/TESPackage.h
// PACKAGE_PROCEDURE_TYPE_ba5a54aa: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header, the type of the member at 0xD8, whose values CommonLibSSE-NG only numbers
// ProcedureType: GUESS(low); a short name for it
// TESPackage::IsInterruptPackage, PackageLocation::~PackageLocation, PackageLocation::SetLocReference, PackageTarget::PackageTarget, PackageTarget::SetTargReference: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageLocation, PackageTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the calls are declared, the bytes are not read here
// ActorProcess, ActorProcess::ClearRunOncePackage_14067BD00, ActorProcess::ClearActionHeadTrackTarget_140659050: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the names the merged units skyrim/ai/ActorProcess_722000.h and skyrim/ai/ActorProcess_6f5120.h use
// ActorProcess::ComputeLastTimeProcessed: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix; the merged unit skyrim/ai/AIProcess207Pass.h calls 0x6e8370 UpdateTimeBits on a view of its own
// ActorProcess::SetRunOncePackage, ActorProcess::~ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger gives AIProcess as the owner, a second name it has for this class
// ActorProcess::GetPackageThatIsRunning: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim/ai/ActorProcess_6e9a50.h
// ActorProcess::Function6eab20, ActorProcess::ActorProcess, ActorProcess::operator new: GUESS(low); 0x6e66a0 as in the merged unit skyrim/ai/ActorProcess_6e66a0.h
// ActorProcess::processLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::package: GUESS(low); the place of currentPackage.package in RE/A/AIProcess.h of CommonLibSSE-NG
// TESObjectREFR, Actor, Actor::currentProcess, Actor::GetCurrentPackage, Actor::InitiateCannibalPackage, Actor::EndDialogue, Actor::PutCreatedPackage, Actor::IsInCombat, Actor::MoveToHigh, Actor::MovetoLow, Actor::MovetoMiddleLow, Actor::MoveToMiddleHigh, a_target, a_package, a_tempPackage, a_createdPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/Actor.h gives PutCreatedPackage a fourth argument, which this build does not pass
// Actor::SetProcessLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::IsWeaponsUnequipped, TESPackage::SetWeaponsUnequipped, Actor::GetProcessLevel, ObjectRefHandle::native, TESObjectREFR::Function17fcd0: GUESS(low); 0x17fcd0 as in the merged unit skyrim_shared/refs/TESObjectREFR_68b620.h
// TESObjectCELL, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PROCESS_TYPE, PROCESS_TYPE::kNone, PROCESS_TYPE::kHigh, PROCESS_TYPE::kMiddleHigh, PROCESS_TYPE::kMiddleLow, PROCESS_TYPE::kLow, MovementControllerNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function686520, Actor::Function6a51b0: GUESS(low); as in the merged units skyrim_shared/actors/Actor_686520.h and Actor_674b70.h
// PlayerCharacter, PlayerCharacter::playerFlags, PlayerFlags, PlayerFlags::aiControlledPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/PlayerCharacter.h, with the flags at their offset in this build
// PlayerCharacter::BumpCounter755950, PlayerCharacter::BumpCounter755980, g_player3230778: GUESS(low); as in the merged units skyrim_shared/actors/PlayerCharacter_755950.h and PlayerCharacter_755980.h; the counters are presumably the steal and pickpocket warnings that CommonLibSSE-NG lists for the player
// PackageTarget::Function4a5c90: GUESS(low); the merged unit unmapped/leaves/Unk4a5c90_4a5c90.h takes the handle as a plain number
// TESPackage::Function497810, TESPackage::Function497dd0, TESPackage::Function4982d0, PackageLocation::PackageLocation, PackageLocation::Function4a3490, PackageTarget::~PackageTarget, PackageTarget::Function4a5bd0, PackageTarget::Function4a5cf0, Function496a80, Actor::Function690780, Actor::Function690940: GUESS(low)
// TESObjectREFR::refCount, TESObjectREFR::Slot01 to TESObjectREFR::SlotA1, Actor::SlotA2 to Actor::SlotF0, unk00, unk08, unk02, unk02_4, unk04, unk28, unk2C, unk48, unkDC, unk100, unk138, unkA0, a_place, a_always, a_unequipped, a_ref, kPackageFlag1, kPackageContext, a_actor, a_reference, a_newType, a_value, a_location, a_handle, a_level, a_size, previous, current, package, location, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "generated/crashlogger_pdb/types/PACKAGE_PROCEDURE_TYPE_ba5a54aa.h"

// Names a reference. The merged headers with this struct each bring a reference class of their own, so it is declared again.
struct ObjectRefHandle
{
    std::uint32_t native;  // 00
};

class Actor;
class MovementControllerNPC;
class PlayerCharacter;
class TESForm;
class TESObjectCELL;
class TESObjectREFR;

// The allocation context the package functions switch to; what the number stands for is unknown.
constexpr std::uint32_t kPackageContext = 0x70;

// The types of package that are created here.
enum class PACKAGE_PROCEDURE_TYPE : std::uint32_t
{
    kStealWarning = 34,
    kPickPocketWarning = 35,
    kCannibal = 38
};

// The procedure that a package runs, which is numbered apart from the package types.
using ProcedureType = PACKAGE_PROCEDURE_TYPE_ba5a54aa;

// How much of an actor is simulated.
enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0,
    kMiddleHigh = 1,
    kMiddleLow = 2,
    kLow = 3
};

// Where a package takes place. PackageLocation, PackageTarget and TESPackage are declared again: the merged
// skyrim_shared/actors/Actor_6809a0.h, which has most of their calls, gives PackageTarget 0x20 bytes instead of 0x18 and
// lacks the procedure type.
class PackageLocation
{
public:
    PackageLocation();                                  // callee at 0x4a3370
    ~PackageLocation();                                 // callee at 0x4a3460
    void Function4a3490(std::int32_t a_value);          // callee at 0x4a3490; presumably sets the location type
    void SetLocReference(TESObjectREFR* a_reference);  // callee at 0x4a36b0

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

// What a package acts on.
class PackageTarget
{
public:
    PackageTarget();                                     // callee at 0x4a5820
    ~PackageTarget();                                    // callee at 0x4a5a20
    void Function4a5bd0(std::uint32_t a_newType);           // callee at 0x4a5bd0; presumably sets the target type
    void SetTargReference(TESObjectREFR* a_reference);  // callee at 0x4a5c40
    void Function4a5c90(const ObjectRefHandle& a_handle);  // callee at 0x4a5c90; stores the handle of a reference target
    void Function4a5cf0(std::uint32_t a_value);          // callee at 0x4a5cf0; stores the number beside the target

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// A flag that every package made here gets; CommonLibSSE-NG has no name for it.
constexpr std::uint32_t kPackageFlag1 = 1u << 1;

// Declared again with TESPackage, whose flags and procedure type no merged header names together with its calls here.
struct PACKAGE_DATA
{
    enum GeneralFlag : std::uint32_t
    {
        kMustComplete = 1u << 2,
        kWeaponsUnequipped = 1u << 21
    };

    std::uint32_t packFlags;  // 00
    std::uint8_t  unk04[8];   // 04
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESPackage
{
public:
    bool IsInterruptPackage() const;                         // callee at 0x49c4d0
    void Function497810(PACKAGE_PROCEDURE_TYPE a_newType);      // callee at 0x497810; presumably sets the package type
    void Function497dd0(const PackageLocation* a_location);  // callee at 0x497dd0; presumably copies the location
    void Function4982d0(const PackageTarget* a_target);      // callee at 0x4982d0; presumably copies the target

    // Tells whether the actor puts its weapons away for this package.
    bool IsWeaponsUnequipped() const { return ((packData.packFlags >> 21) & 1) != 0; }

    // Sets or clears the flag that IsWeaponsUnequipped reads.
    void SetWeaponsUnequipped(bool a_unequipped)
    {
        if (a_unequipped) {
            packData.packFlags |= PACKAGE_DATA::kWeaponsUnequipped;
        } else {
            packData.packFlags &= ~PACKAGE_DATA::kWeaponsUnequipped;
        }
    }

    std::uint8_t   unk00[0x20];    // 00
    PACKAGE_DATA   packData;       // 20
    std::uint8_t   unk2C[0x14];    // 2C
    PackageTarget* packTarg;       // 40
    std::uint8_t   unk48[0x90];    // 48
    ProcedureType  procedureType;  // D8
    std::uint32_t  unkDC;          // DC
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

// guess: creates a package of the given type
TESPackage* Function496a80(PACKAGE_PROCEDURE_TYPE a_newType);  // callee at 0x496a80

// Declared again: the merged declarations each have only some of these calls.
class ActorProcess
{
public:
    ActorProcess();   // callee at 0x6e66a0
    ~ActorProcess();  // callee at 0x6f00a0
    static void* operator new(std::size_t a_size);

    void        ClearRunOncePackage_14067BD00(Actor* a_actor);                    // callee at 0x722000; the callers pass the actor, which it does not read
    void        ClearActionHeadTrackTarget_140659050(bool a_value);               // callee at 0x6fe7a0
    void        SetRunOncePackage(TESPackage* a_package, Actor* a_actor);         // callee at 0x721f70
    TESPackage* GetPackageThatIsRunning();                                        // callee at 0x6e9a80
    void        ComputeLastTimeProcessed();                                       // callee at 0x6e8370
    void        Function6eab20(Actor* a_actor);                                   // callee at 0x6eab20; presumably stores the package that is about to be replaced

    std::uint8_t unk00[0x20];    // 00
    TESPackage*  package;        // 20
    std::uint8_t unk28[0x10F];   // 28
    std::uint8_t processLevel;   // 137
    std::uint8_t unk138[8];      // 138
};
static_assert(offsetof(ActorProcess, package) == 0x20, "ActorProcess::package offset");
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");
static_assert(sizeof(ActorProcess) == 0x140, "ActorProcess size");

// The names of the virtual functions called SlotNN are not needed here. TESObjectREFR, Actor and PlayerCharacter are
// declared again: the merged skyrim_shared/actors/PlayerCharacter_75aec0.h, which has these virtual functions, gives
// PutCreatedPackage a fourth argument, and its process class has none of the calls above.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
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
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70();
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C();
    virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();

    void Function17fcd0(TESObjectCELL* a_place, bool a_always);  // callee at 0x17fcd0

    std::uint8_t  unk08[0x20];  // 08
    std::uint32_t refCount;     // 28
    std::uint8_t  unk2C[0x74];  // 2C
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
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
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0();
    virtual void InitiateCannibalPackage(Actor* a_target);                                                          // C1
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5();
    virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD();
    virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5();
    virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9();
    virtual void EndDialogue();                                                                                     // DA
    virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE();
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);               // DF
    virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual bool IsInCombat() const;                                                                                // E3
    virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6(); virtual void SlotE7();
    virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB();
    virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF();
    virtual void SlotF0();
    virtual bool MoveToHigh();                                                                                      // F1
    virtual bool MovetoLow();                                                                                       // F2
    virtual bool MovetoMiddleLow();                                                                                 // F3
    virtual bool MoveToMiddleHigh();                                                                                // F4

    bool                          Function686520();        // callee at 0x686520; tells whether the actor carries a certain kind of extra data with a flag set
    MovementControllerNPC* const& Function6a51b0() const;  // callee at 0x6a51b0; the slot that holds the actor's movement controller

    bool SetProcessLevel(PROCESS_TYPE a_level);           // compared in Actor_688ba0.cpp: 0x688ba0
    void Function690780(TESForm*);                        // compared: 0x690780; the caller passes a second argument, whose type is a guess
    void Function690940(TESObjectREFR* a_reference);     // compared: 0x690940

    PROCESS_TYPE GetProcessLevel() const;  // defined in Actor_688ba0.h

    // The package that the actor's process runs, null without a process.
    TESPackage* GetCurrentPackage() const
    {
        TESPackage* current = nullptr;
        if (currentProcess) {
            current = currentProcess->GetPackageThatIsRunning();
        }
        return current;
    }

    std::uint8_t  unkA0[0x58];     // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// The first three bytes of the player's flags; the merged PlayerCharacter_756c10.h has them with a PlayerCharacter of its own.
struct PlayerFlags
{
    std::uint8_t unk00[2];                 // 00
    std::uint8_t unk02 : 3;                // 02:0
    std::uint8_t aiControlledPackage : 1;  // 02:3
    std::uint8_t unk02_4 : 4;              // 02:4
};
static_assert(sizeof(PlayerFlags) == 3, "PlayerFlags stand-in size");

class PlayerCharacter : public Actor
{
public:
    void InitiateCannibalPackage(Actor* a_target) override;  // C1, compared in PlayerCharacter_742680.cpp: 0x742680

    void BumpCounter755950();  // callee at 0x755950
    void BumpCounter755980();  // callee at 0x755980

    std::uint8_t unk100[0xAE8];  // 100
    PlayerFlags  playerFlags;    // BE8
};
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

extern PlayerCharacter* g_player3230778;
