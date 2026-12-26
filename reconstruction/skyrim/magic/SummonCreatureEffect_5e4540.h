// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonCreatureEffect, SummonPlacementEffect, BGSLoadFormBuffer, BGSLoadGameBuffer: EXE_RTTI; the buffers are partial views without members and without the second base class
// SummonCreatureEffect::FinishLoadGame, a_buf, commandedActor, summonPlacementEffect, unkAC, unkB8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SummonCreatureEffect::GetCommandedActor: GUESS(low); a name for reading the handle
// ActorRefPtr: GUESS(low); a local name for the shared smart pointer
// summoner, creature, unk90, unkBA, unkBB: GUESS(low)
// ActiveEffect: from skyrim_shared/magic/ActiveEffect_5e4540.h; ReferenceEffect: from skyrim_shared/tempeffects/ReferenceEffect_784ad0.h; SimpleAnimationGraphManagerHolder: from gamebryo/nianimation/BSAnimationGraphManager_5567d0.h; ProcessLists: from skyrim/ai/ProcessLists_5e4540.h; Actor: from skyrim_shared/refs/TESObjectREFR_69ff80.h; GetHandle: from skyrim_shared/refs/BSPointerHandle_5e4540.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/BSAnimationGraphManager_5567d0.h"
#include "skyrim/ai/ProcessLists_5e4540.h"
#include "skyrim_shared/magic/ActiveEffect_5e4540.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"
#include "skyrim_shared/tempeffects/ReferenceEffect_784ad0.h"

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();  // 00
};

// Partial view: the base class BGSLoadFormData is left out.
class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// The visual that plays where the creature will appear.
class SummonPlacementEffect :
    public ReferenceEffect,                     // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
};

class SummonCreatureEffect : public ActiveEffect
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 0A, compared: 0x5e4540

    // The handle of the actor the effect summoned.
    ActorHandle GetCommandedActor() const { return commandedActor; }

    std::uint64_t          unk90[3];               // 90
    ActorHandle            commandedActor;         // A8
    std::uint32_t          unkAC;                  // AC
    SummonPlacementEffect* summonPlacementEffect;  // B0
    std::uint16_t          unkB8;                  // B8
    bool                   unkBA;                  // BA
    std::uint8_t           unkBB[5];               // BB
};
static_assert(offsetof(SummonCreatureEffect, summonPlacementEffect) == 0xB0, "SummonCreatureEffect::summonPlacementEffect offset");
static_assert(sizeof(SummonCreatureEffect) == 0xC0, "SummonCreatureEffect size");
