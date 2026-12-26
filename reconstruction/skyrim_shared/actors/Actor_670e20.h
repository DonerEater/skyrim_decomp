// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations; through the included headers, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the releases of the members come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations of the included BipedAnim_217d30.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Actor: EXE_RTTI STANDIN; its tables and bases; declared again because the merged class of this size, in skyrim_shared/actors/PlayerCharacter_69f950.h, has untyped bytes where the destructor has members to release, and skyrim_shared/actors/Actor_6c7cb0.h views a base as a member
// Actor::~Actor: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger lists the deleting destructor and has no name for the complete one
// Actor::Predestroy: CRASHLOGGER_PDB(59818@2026.10.24); a virtual function of the class, declared as a plain one because this view leaves out all slots but the destructor
// movementController, addedSpells, avStorage, biped, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); each member is 8 bytes further on than there
// TESObjectREFR, TESForm, MagicTarget, ActorValueOwner, ActorState, BSTEventSink, IPostAnimationChannelUpdateFunctor: EXE_RTTI STANDIN; the bases of Actor at the offsets the type information gives, partial views
// BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI
// MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged skyrim_shared/magic/MagicTarget_5d0d60.h ends in front of it, so the class is declared again
// preDestroyed, postUpdateDispelList, SpellDispelData, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Event, unk08, unk40, unk0E8, unk158, unk1A8, unk228, unk270, unk290: GUESS(low)
// BSHandleRefObject: from bscore/BSHandleRefObject_2f8ea0.h; IAnimationGraphManagerHolder: from gamebryo/nianimation/IAnimationGraphManagerHolder_554060.h; BSTSmallArray: from bscore/BSTSmallArray_19aa30.h; BSTSmartPointer, CountedObject: from bscore/BSTSmartPointer.h; BSCriticalSection: from bscore/BSSmallBlockAllocator_ceb0c0.h; Host6e2bc0: from unmapped/support/Host6e2bc0.h; IMovementState: from skyrim/ai/movement/IMovementState_6bc780.h; BipedAnim: from skyrim_shared/actors/BipedAnim_217d30.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSHandleRefObject_2f8ea0.h"
#include "../../bscore/BSSmallBlockAllocator_ceb0c0.h"
#include "../../bscore/BSTSmallArray_19aa30.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../unmapped/support/Host6e2bc0.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_554060.h"
#include "../../skyrim/ai/movement/IMovementState_6bc780.h"
#include "BipedAnim_217d30.h"

class BSAnimationGraphEvent;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class SpellItem;
struct SpellDispelData;

// The base of all forms; only its size and destructor slot are declared.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Receives the events of one type.
template <class Event>
class BSTEventSink
{
public:
    // Has nothing of its own to release.
    virtual ~BSTEventSink() {}  // 00
};

// A placed reference; an actor is one.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    ~TESObjectREFR() override;  // callee at 0x2dd6e0

    std::uint8_t unk40[0x5B];   // 40
    bool         preDestroyed;  // 9B
};
static_assert(offsetof(TESObjectREFR, preDestroyed) == 0x9B, "TESObjectREFR::preDestroyed offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Something spells can take effect on.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00; callee at 0x5d0d60

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Something that has actor values.
class ActorValueOwner
{
public:
    // Has nothing of its own to release.
    virtual ~ActorValueOwner() {}  // 00
};

// The movement state of an actor.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Called after the animation channels were updated, going by its name.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00; callee at 0xbc1b00
};

// Partial view: the bases, and the members that need a release.
class Actor :
    public TESObjectREFR,
    public MagicTarget,
    public ActorValueOwner,
    public ActorState,
    public BSTEventSink<BSTransformDeltaEvent>,
    public BSTEventSink<bhkCharacterMoveFinishEvent>,
    public IPostAnimationChannelUpdateFunctor
{
public:
    // Runs Predestroy unless that was done before, then releases the members and the bases.
    ~Actor() override;  // compared: 0x670e20 and the deleting destructor 0x6bc4e0

    void Predestroy();  // callee at 0x671010

    std::uint8_t                   unk0E8[0x68];        // 0E8
    BSTSmartPointer<CountedObject> movementController;  // 150
    std::uint8_t                   unk158[0x38];        // 158
    BSTSmallArray<SpellItem*, 1>   addedSpells;         // 190
    std::uint8_t                   unk1A8[0x60];        // 1A8
    Host6e2bc0                     avStorage;           // 208
    std::uint8_t                   unk228[0x40];        // 228
    BSTSmartPointer<BipedAnim>     biped;               // 268
    std::uint8_t                   unk270[0x20];        // 270
    BSCriticalSection              unk290;              // 290; a guess, going by the call that takes it down
};
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, addedSpells) == 0x190, "Actor::addedSpells offset");
static_assert(offsetof(Actor, avStorage) == 0x208, "Actor::avStorage offset");
static_assert(offsetof(Actor, biped) == 0x268, "Actor::biped offset");
static_assert(offsetof(Actor, unk290) == 0x290, "Actor::unk290 offset");
static_assert(sizeof(Actor) == 0x2B8, "Actor size");
