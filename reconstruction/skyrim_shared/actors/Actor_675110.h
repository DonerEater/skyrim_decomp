// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: declarations only, except the one-line flag tests and GetParentCell; the base lists are those of the image's run-time type information.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TestBit from the merged skyrim_shared/refs/TESObjectREFR.h; the flag tests of Actor are single calls of it
// TESObjectREFR::GetReferencePositionInSpace, ReferencePositionInSpace, position, space, a_ref: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_2f0b70.h, which defines the function
// TESObjectREFR, Actor, MagicTarget, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, Character: STANDIN EXE_RTTI; partial views with their full base lists
// PlayerCharacter: STANDIN EXE_RTTI; partial view, only its first base is declared
// OBJ_REFR, objectReference, angle, location, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, ExtraDataList, _extraData, ExtraDataList::_lock, BSAnimationGraphEvent, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, Get3D2, IsDead, GetScale, GetParentCell, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members after the extra data list are 8 higher in this build
// SpellDispelData, postUpdateDispelList, MagicTarget::flags, actorState1, actorState2, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, boolBits, updateTargetTimer, criticalStage, currentProcess, boolFlags, AIProcess, ActorHandle, DetectionState, a_target, a_priority: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState2, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kProcessMe, kInTempChangeList, kPlayerTeammate, kIsCommandedActor, kDoNotShowOnStealthMeter, IsPlayerTeammate, IsCommandedActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::GetTargetAsActor: CRASHLOGGER_PDB(59818@2026.10.24); the merged skyrim_shared/magic/MagicTarget_5d26e0.h calls it GetOwnerActor
// Actor::GetHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); matched to its callee by behaviour
// Actor::Jump, DETECTION_PRIORITY, kDetectionPriorityHighest, Actor::RequestDetectionState, Actor::GetCommandingActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::GetControllingActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); other merged units call this callee GetMount, a name CrashLogger gives to 0x6d32c0
// g_actor31df300: GUESS(low)
// kGettingOnOffMountBit: GUESS(low); after the enumerator kGettingOnOffMount of CommonLibSSE-NG (MIT)
// TestBit, a_flags, a_bit, IsInTempChangeList, IsProcessed, IsHiddenFromStealthMeter, Slot04 to Slot98: GUESS(low)
// TESObjectREFR::unk90, TESObjectREFR::unk9C, MagicTarget::unk11, MagicTarget::unk12, MagicTarget::unk14, Actor::unk0F4, Actor::unk100: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSExtraData, TESBoundObject, TESObjectCELL: EXE_RTTI
// a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::IsStaggered: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_675110.h"
#include "gamebryo/nimain/NiPoint3_675110.h"
#include "skyrim_shared/actors/ActorValueOwner_675110.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class AIProcess;
class Actor;
class BSExtraData;
class DetectionState;
class NiAVObject;
class TESBoundObject;
class TESObjectCELL;
class TESObjectREFR;
struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;
struct LOADED_REF_DATA;
struct bhkCharacterMoveFinishEvent;

using ActorHandle = BSPointerHandle<Actor>;

// Says whether one bit of a word of flags is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// What a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A position and the space that holds it.
struct ReferencePositionInSpace
{
    NiPoint3 position;  // 00
    TESForm* space;     // 10
};
static_assert(sizeof(ReferencePositionInSpace) == 0x18, "ReferencePositionInSpace size");

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

class ExtraDataList
{
public:
    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A placed reference.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99

    float GetScale() const;  // callee at 0x2e6f30
    static ReferencePositionInSpace& GetReferencePositionInSpace(const TESObjectREFR& a_ref, ReferencePositionInSpace& a_out);  // callee at 0x2f0b70

    // The cell the reference is in, or null.
    TESObjectCELL* GetParentCell() const { return parentCell; }

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum DETECTION_PRIORITY
{
    kDetectionPriorityHighest = 3
};

// Partial view: of the virtual functions only the destructor is declared.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    Actor* GetTargetAsActor();  // callee at 0x5d26e0

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: only the destructor is declared.
struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

struct IMovementState : public IMovementInterface
{
};

struct ActorState2
{
    std::uint32_t talkingToPlayer : 1;  // 0:00
    std::uint32_t forceRun : 1;         // 0:01
    std::uint32_t forceSneak : 1;       // 0:02
    std::uint32_t headTracking : 1;     // 0:03
    std::uint32_t reanimating : 1;      // 0:04
    std::uint32_t weaponState : 3;      // 0:05
    std::uint32_t wantBlocking : 1;     // 0:08
    std::uint32_t flightBlocked : 1;    // 0:09
    std::uint32_t recoil : 2;           // 0:10
    std::uint32_t allowFlying : 1;      // 0:12
    std::uint32_t staggered : 1;        // 0:13
    std::uint32_t unk14 : 18;           // 0:14
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

// Partial view: of the virtual functions only the destructor is declared.
class ActorState : public IMovementState
{
public:
    // True while the actor's staggered bit is set.
    bool IsStaggered() const { return actorState2.staggered; }

    std::uint32_t actorState1;  // 08
    ActorState2   actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: only the destructor is declared.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: the members after boolFlags are not declared.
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
    // Bit numbers in boolBits.
    static constexpr std::uint32_t kProcessMe = 1;
    static constexpr std::uint32_t kInTempChangeList = 9;
    static constexpr std::uint32_t kPlayerTeammate = 26;
    // Bit numbers in boolFlags.
    static constexpr std::uint32_t kGettingOnOffMountBit = 3;
    static constexpr std::uint32_t kIsCommandedActor = 16;
    static constexpr std::uint32_t kDoNotShowOnStealthMeter = 26;

    // guess: set while the actor's change of process is still pending.
    bool IsInTempChangeList() const { return TestBit(boolBits, kInTempChangeList); }
    // Whether the game processes the actor at all.
    bool IsProcessed() const { return TestBit(boolBits, kProcessMe); }
    bool IsPlayerTeammate() const { return TestBit(boolBits, kPlayerTeammate); }
    bool IsCommandedActor() const { return TestBit(boolFlags, kIsCommandedActor); }
    // Whether the stealth meter leaves the actor out.
    bool IsHiddenFromStealthMeter() const { return TestBit(boolFlags, kDoNotShowOnStealthMeter); }

    void            Jump();                                                                 // compared: 0x675110
    ActorHandle     GetHandle();                                                            // callee at 0x687400
    ActorHandle     GetCommandingActor() const;                                             // callee at 0x69c120
    bool            GetControllingActor(NiPointer<Actor>& a_out);                           // callee at 0x6d3890
    DetectionState* RequestDetectionState(Actor* a_target, DETECTION_PRIORITY a_priority);  // callee at 0x6a2300

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
    std::uint32_t unk100[65];         // 100
    std::uint32_t boolFlags;          // 204
};
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class Character : public Actor
{
};

// Partial view: the event source and event sink bases after the first and the members are left out.
class PlayerCharacter : public Character
{
};

extern Actor* g_actor31df300;  // rva: 0x31df300; the player
