// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing and its class tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors of MagicTarget and AITimeStamp, after the declarations above f4blk_140d60000_e_f4_mbstarray.cpp:318 (CC0-1.0); Actor::GetProcessLevel, after f4blk_140d70000_4_o2.cpp:1139 (CC0-1.0); Actor::WantsBlocking, after the wantBlocking read in f4blk_140f40000_8_f2.cpp:513 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_b_o2.cpp:285
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_e_f4_mbstarray.cpp:318
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_4_o2.cpp:1139
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:299
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_0_o2.cpp:342
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_2_o2.cpp:1129
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_4_o2.cpp:925
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_a_o2.cpp:616
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_c_f4.cpp:283
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_b_f2.cpp:154
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f4.cpp:1240
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_8_f2.cpp:513
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActorMagicCaster, ActorMover, BGSDialogueBranch, BGSLocation, MovementControllerNPC, TESFaction, TESPackage, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, MagicTarget::SpellDispelData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController, MagicTarget::postUpdateDispelList, MagicTarget::flags, AITimeStamp::timeStamp, ActorValueStorage::LocalMap, LocalMap::actorValues, LocalMap::entries, ActorValueStorage::baseValues, ActorValueStorage::modifiers, Actor::GetHeading, Actor::DrawWeaponMagicHands, Actor::SetPosition, Actor::IsInCombat, Actor::WornArmorChanged, Actor::DoReset3D, Actor::IsOverEncumbered, Actor::IsBlocking, Actor::IsFlying, Actor::IsAttacking, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, Actor::dialogueItemTarget, Actor::currentCombatTarget, Actor::myKiller, Actor::checkMyDeadBodyTimer, Actor::voiceTimer, Actor::underWaterTimer, Actor::thiefCrimeStamp, Actor::actionValue, Actor::timerOnAction, Actor::editorLocCoord, Actor::editorLocRot, Actor::editorLocForm, Actor::editorLocation, Actor::actorMover, Actor::movementController, Actor::combatController, Actor::vendorFaction, Actor::calculateVendorFactionTimer, Actor::emotionType, Actor::emotionValue, Actor::intimidateBribeDayStamp, Actor::addedSpells, Actor::magicCasters, Actor::selectedSpells, Actor::selectedPower, Actor::race, Actor::equippedWeight, Actor::boolFlags, Actor::avStorage, Actor::exclusiveBranch, Actor::healthModifiers, Actor::magickaModifiers, Actor::staminaModifiers, Actor::voicePointsModifiers, Actor::lastUpdate, Actor::lastSeenTime, Actor::biped, Actor::armorRating, Actor::armorBaseFactorSum, Actor::soundCallBackSet, a_ignoreRaceSettings, a_draw, a_pos, a_updateCharController, a_updateWeight, a_outMount, a_source, a_player, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem, PlayerCharacter, TESNPC, MagicTarget, Actor, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ACTOR_LOS_LOCATION, AITimeStamp, ActorValueStorage, Modifiers, Actor::UpdateSkyCellSkin, Actor::ClearCachedFactionFightReaction, Actor::CalculateLOSLocation, Actor::ComputePathLookAtPoint, Actor::CastPermanentMagic, Actor::RemoveFarSkinObject, Actor::ShouldReset, Actor::StartFlight, Actor::QMovementControllerNPC, Actor::ConstructorInitialize, Actor::GetProcessLevel, Actor::GetCurrentEyeLevel, Actor::WantsBlocking, Actor::GetCurrentHeight, Actor::GetLocationOnActor, Actor::GetNPC, abAddToProcessList, aeLocation, afMinDistance, afMaxDistance, afLookAhead, arPoint, abActorBase, abEvery, afDelta, apLeader, aeState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MagicTarget::Slot*, kNeverTimeStamp, Modifiers::permanent, Modifiers::temporary, Modifiers::damage, Actor::SlotA*, Actor::SlotAA*, Actor::SlotAB*, Actor::SlotAC*, Actor::SlotAD*, Actor::SlotAE*, Actor::SlotAF*, Actor::SlotB*, Actor::SlotBA*, Actor::SlotBB*, Actor::SlotBC*, Actor::SlotBD*, Actor::SlotBE*, Actor::SlotBF*, Actor::SlotC*, Actor::SlotCA*, Actor::SlotCB*, Actor::SlotCC*, Actor::SlotCD*, Actor::SlotCE*, Actor::SlotCF*, Actor::SlotD*, Actor::SlotDA*, Actor::SlotDB*, Actor::SlotDC*, Actor::SlotDD*, Actor::SlotDE*, Actor::SlotDF*, Actor::SlotE*, Actor::SlotEA*, Actor::SlotEB*, Actor::SlotEC*, Actor::SlotED*, Actor::SlotEE*, Actor::SlotEF*, Actor::SlotF*, Actor::SlotFA*, Actor::SlotFB*, Actor::SlotFC*, Actor::SlotFD*, Actor::SlotFE*, Actor::SlotFF*, Actor::Slot*, Actor::Function69bc90, Actor::Function6a4840, Actor::Function3ccaa0, Actor::Function674890, Actor::Function679d50, Actor::GetEyeHeight685b30, Actor::Function687450, Actor::Function69ff80, Actor::IsEscortingPlayer, Actor::Function6abb90, Actor::Function6af250, Actor::Function6d3890, Actor::GetEyeLocationZ, Actor::unk*, a_changedItem, a_playLine, a_showHit, a_clearOtherActors, a_wornObject, a_number, a_extra, a_left, abReset, abRace, a_fromEyes, a_hours, a_always: GUESS(low)
// Actor::RemoveWornItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Actor::GetShieldObjectSlot, Actor::IsRunning, Actor::GetHeight, Actor::GetActorMover, Actor::HasCastableSpell: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_cea7e0.h"
#include "../../bscore/BSTSmallArray_670c60.h"
#include "../../bscore/BSTSmartPointer_739a40.h"
#include "../../skyrim/ai/ActorProcess_785fe0.h"
#include "../refs/TESObjectREFR_785fe0.h"
#include "ActorState_785fe0.h"

class ActorMagicCaster;
class ActorMover;
class BGSDialogueBranch;
class BGSLocation;
class BSTransformDeltaEvent;
class CombatController;
class MagicItem;
class MovementControllerNPC;
class PlayerCharacter;
class SpellItem;
class TESFaction;
class TESNPC;
class TESPackage;
class TESRace;
class bhkCharacterMoveFinishEvent;
enum ACTOR_LOS_LOCATION : std::int32_t;

// What magic can act on.
class MagicTarget
{
public:
    struct SpellDispelData;

    // Starts without effects to end.
    MagicTarget() : postUpdateDispelList(nullptr), flags(0) {}

    virtual ~MagicTarget();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// The lowest float: a time before any other.
constexpr float kNeverTimeStamp = -3.402823466e+38f;

struct AITimeStamp
{
    // Starts before any time.
    AITimeStamp() : timeStamp(kNeverTimeStamp) {}

    float timeStamp;  // 00
};

struct ActorValueStorage
{
    ActorValueStorage();  // callee at 0x6e2b60
    ~ActorValueStorage();

    template <class T>
    struct LocalMap
    {
        const char* actorValues;  // 00
        T*          entries;      // 08
    };

    LocalMap<float> baseValues;  // 00
    LocalMap<void*> modifiers;   // 10
};
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");

// The changes of one actor value, one for each kind of modifier.
struct Modifiers
{
    Modifiers();  // callee at 0x6e2990

    float permanent;  // 00
    float temporary;  // 04
    float damage;     // 08
};
static_assert(sizeof(Modifiers) == 0xC, "Modifiers size");

// A person or creature.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    explicit Actor(bool abAddToProcessList);  // compared: 0x670c60
    ~Actor() override;                        // 00
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
    virtual void SlotA5();  // A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6() = 0;  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual bool IsInCombat() const;  // E3
    virtual void SlotE4();  // E4
    virtual void SlotE5();  // E5
    virtual void SlotE6();  // E6
    virtual void SlotE7();  // E7
    virtual void SlotE8();  // E8
    virtual void SlotE9();  // E9
    virtual void SlotEA();  // EA
    virtual void SlotEB();  // EB
    virtual void SlotEC();  // EC
    virtual void SlotED();  // ED
    virtual void SlotEE();  // EE
    virtual void SlotEF();  // EF
    virtual void SlotF0();  // F0
    virtual void SlotF1();  // F1
    virtual void SlotF2();  // F2
    virtual void SlotF3();  // F3
    virtual void SlotF4();  // F4
    virtual void SlotF5();  // F5
    virtual void SlotF6();  // F6
    virtual void SlotF7();  // F7
    virtual void SlotF8();  // F8
    virtual void SlotF9();  // F9
    virtual void SlotFA();  // FA
    virtual void SlotFB();  // FB
    virtual void SlotFC();  // FC
    virtual void SlotFD();  // FD
    virtual void SlotFE();  // FE
    virtual void SlotFF();  // FF
    virtual void Slot100();  // 100
    virtual void Slot101();  // 101
    virtual void Slot102();  // 102
    virtual void Slot103();  // 103
    virtual void Slot104();  // 104
    virtual void Slot105();  // 105
    virtual void Slot106();  // 106
    virtual void Slot107();  // 107
    virtual void Slot108();  // 108
    virtual void Slot109();  // 109
    virtual void Slot10A();  // 10A
    virtual void Slot10B();  // 10B
    virtual void Slot10C();  // 10C
    virtual void Slot10D();  // 10D
    virtual void Slot10E();  // 10E
    virtual void Slot10F();  // 10F
    virtual void Slot110();  // 110
    virtual void Slot111();  // 111
    virtual void Slot112();  // 112
    virtual void Slot113();  // 113
    virtual void Slot114();  // 114
    virtual void Slot115();  // 115
    virtual void Slot116();  // 116
    virtual void Slot117();  // 117
    virtual void Slot118();  // 118
    virtual void Slot119();  // 119
    virtual void Slot11A();  // 11A
    virtual void Slot11B();  // 11B
    virtual void Slot11C();  // 11C
    virtual void Slot11D();  // 11D
    virtual void Slot11E();  // 11E
    virtual void Slot11F();  // 11F
    virtual void Slot120();  // 120
    virtual void WornArmorChanged(TESForm* a_changedItem);  // 121
    virtual void Slot122();  // 122
    virtual void Slot123();  // 123
    virtual void Slot124();  // 124
    virtual void Slot125();  // 125
    virtual void Slot126();  // 126
    virtual void Slot127();  // 127

    bool     UpdateSkyCellSkin();                                             // compared: 0x675e50
    void     Function69bc90(bool a_playLine, bool a_showHit);                 // compared: 0x69bc90
    void     ClearCachedFactionFightReaction(bool a_clearOtherActors);        // compared: 0x69cf00
    NiPoint3 CalculateLOSLocation(ACTOR_LOS_LOCATION aeLocation) const;       // compared: 0x6a30c0
    void     Function6a4840();                                                // compared: 0x6a4840; guess: plays the action of a fly action request
    bool     ComputePathLookAtPoint(float afMinDistance, float afMaxDistance, float afLookAhead, NiPoint3& arPoint) const;  // compared: 0x6a7360
    bool     RemoveWornItem(TESBoundObject* a_wornObject, std::int32_t a_number, ExtraDataList* a_extra, bool a_left);  // compared: 0x6b3a20
    void     CastPermanentMagic(bool abReset, bool abActorBase, bool abRace, bool abEvery);  // compared: 0x6d6020
    void     DoReset3D(bool a_updateWeight);                                  // compared: 0x739a40

    std::int32_t GetShieldObjectSlot();                               // callee at 0x2e5ba0; the biped slot that holds the shield, or none
    bool         Function3ccaa0() const;                              // callee at 0x3ccaa0; guess: whether the actor is crouched, swimming or on a mount
    bool         IsRunning() const;                                   // callee at 0x6742a0
    bool         Function674890() const;                              // callee at 0x674890; a state in which a mount cannot sprint
    void         RemoveFarSkinObject();                               // callee at 0x676030
    void         Function679d50(float afDelta);                       // callee at 0x679d50; guess: carries out what the actor did in that time
    float        GetHeight() const;                                   // callee at 0x685a30
    float        GetEyeHeight685b30(bool a_fromEyes) const;           // callee at 0x685b30
    bool         IsOverEncumbered() const;                            // callee at 0x685fc0
    float        Function687450() const;                              // callee at 0x687450; guess: the eye level above the feet
    bool         Function69ff80(PlayerCharacter* apLeader);           // callee at 0x69ff80; guess: tells whether this actor follows the other one
    bool         IsEscortingPlayer();                                 // callee at 0x6a00c0
    bool         ShouldReset(std::uint32_t a_hours, bool a_always) const;  // callee at 0x6a0e40
    void         StartFlight(FLY_STATE aeState);                      // callee at 0x6a4530
    const BSTSmartPointer<MovementControllerNPC>& QMovementControllerNPC() const;  // callee at 0x6a51b0
    ActorMover*  GetActorMover();                                     // callee at 0x6a5540
    bool         Function6abb90(const PlayerCharacter* a_player);     // callee at 0x6abb90
    bool         IsBlocking() const;                                  // callee at 0x6aef60
    std::int32_t Function6af250();                                    // callee at 0x6af250; guess: a state query, 0 when nothing is under way
    void         ConstructorInitialize(bool abAddToProcessList);      // callee at 0x6af650
    // guess: hands out the mount when the actor is on one; ten merged headers call it GetMount, which is the name of 0x6d32c0.
    bool         Function6d3890(NiPointer<Actor>& a_outMount);        // callee at 0x6d3890
    bool         HasCastableSpell(MagicSystem::CastingSource a_source);  // callee at 0x6d6d00; HasSelectedSpell in the merged unit of that address

    // The process level, or none without a process.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
    }
    // The eye level, lowered in the poses Function3ccaa0 tells about.
    float GetCurrentEyeLevel() const { return Function3ccaa0() ? GetEyeHeight685b30(true) : Function687450(); }
    // Whether the actor is in the air: its flight state is neither none nor perching.
    bool IsFlying() const
    {
        return actorState1.flyState != FLY_STATE::kNone && actorState1.flyState != FLY_STATE::kPerching;
    }
    bool IsAttacking() const { return GetAttackState() != ATTACK_STATE_ENUM::kNone; }
    // Whether the actor means to block.
    bool WantsBlocking() const { return actorState2.wantBlocking; }

    // Defined where they are used, in the headers of the units Actor_6a30c0, Actor_6a7360 and Actor_675e50.
    float           GetCurrentHeight() const;
    float           GetEyeLocationZ() const;
    const NiPoint3& GetLocationOnActor() const;
    TESNPC*         GetNPC() const;

    std::uint32_t                          boolBits;                     // 0E8
    float                                  updateTargetTimer;            // 0EC
    std::uint32_t                          criticalStage;                // 0F0
    std::uint32_t                          unk0F4;                       // 0F4
    ActorProcess*                          currentProcess;               // 0F8
    ObjectRefHandle                        dialogueItemTarget;           // 100
    ActorHandle                            currentCombatTarget;          // 104
    ActorHandle                            myKiller;                     // 108
    float                                  checkMyDeadBodyTimer;         // 10C
    float                                  voiceTimer;                   // 110
    float                                  underWaterTimer;              // 114
    std::int32_t                           thiefCrimeStamp;              // 118
    std::int32_t                           actionValue;                  // 11C
    float                                  timerOnAction;                // 120
    std::uint32_t                          unk124;                       // 124
    NiPoint3                               editorLocCoord;               // 128
    float                                  editorLocRot;                 // 134
    TESForm*                               editorLocForm;                // 138
    BGSLocation*                           editorLocation;               // 140
    ActorMover*                            actorMover;                   // 148
    BSTSmartPointer<MovementControllerNPC> movementController;           // 150
    TESPackage*                            unk158;                       // 158
    CombatController*                      combatController;             // 160
    TESFaction*                            vendorFaction;                // 168
    AITimeStamp                            calculateVendorFactionTimer;  // 170
    std::uint32_t                          emotionType;                  // 174
    std::uint32_t                          emotionValue;                 // 178
    std::uint32_t                          unk17C;                       // 17C
    std::uint32_t                          unk180;                       // 180
    std::uint32_t                          intimidateBribeDayStamp;      // 184
    std::uint64_t                          unk188;                       // 188
    BSTSmallArray<SpellItem*>              addedSpells;                  // 190
    ActorMagicCaster*                      magicCasters[4];              // 1A8
    MagicItem*                             selectedSpells[4];            // 1C8
    TESForm*                               selectedPower;                // 1E8
    std::uint32_t                          unk1F0;                       // 1F0
    std::uint32_t                          unk1F4;                       // 1F4
    TESRace*                               race;                         // 1F8
    float                                  equippedWeight;               // 200
    std::uint32_t                          boolFlags;                    // 204
    ActorValueStorage                      avStorage;                    // 208
    BGSDialogueBranch*                     exclusiveBranch;              // 228
    Modifiers                              healthModifiers;              // 230
    Modifiers                              magickaModifiers;             // 23C
    Modifiers                              staminaModifiers;             // 248
    Modifiers                              voicePointsModifiers;         // 254
    float                                  lastUpdate;                   // 260
    std::uint32_t                          lastSeenTime;                 // 264
    BSTSmartPointer<BipedAnim>             biped;                        // 268
    float                                  armorRating;                  // 270
    float                                  armorBaseFactorSum;           // 274
    std::int8_t                            soundCallBackSet;             // 278
    std::uint8_t                           unk279;                       // 279
    std::uint8_t                           unk27A;                       // 27A
    std::uint8_t                           unk27B_0 : 1;                 // 27B, bit 0
    std::uint8_t                           unk27B_1 : 1;                 // 27B, bit 1
    std::uint8_t                           unk27B_2 : 1;                 // 27B, bit 2
    std::uint8_t                           unk27B_3 : 5;                 // 27B, bit 3
    std::uint32_t                          unk27C;                       // 27C
    NiPoint3                               unk280;                       // 280; guess: a point
    std::uint32_t                          unk28C;                       // 28C
    BSCriticalSection                      unk290;                       // 290
};
static_assert(sizeof(Actor) == 0x2B8, "Actor size");
static_assert(offsetof(Actor, addedSpells) == 0x190, "Actor::addedSpells offset");
static_assert(offsetof(Actor, unk290) == 0x290, "Actor::unk290 offset");

class Character : public Actor
{
};
