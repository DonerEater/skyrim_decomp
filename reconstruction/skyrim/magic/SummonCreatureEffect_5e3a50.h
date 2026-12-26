// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information and class tables).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_5_f4.cpp:193
// SummonCreatureEffect::DoSummon: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SummonCreatureEffect, SummonCreatureEffect::location, SummonCreatureEffect::rotation, SummonCreatureEffect::commandedActor, SummonCreatureEffect::unkAC, SummonCreatureEffect::summonPlacementEffect, SummonCreatureEffect::unkB8, SummonCreatureEffect::unkB9, SummonPlacementEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler, TESDataHandler::CreateReferenceAtLocation, a_base, a_rotation, a_targetCell, a_selfWorldSpace, a_alreadyCreatedRef, a_primitive, a_forcePersist, a_arg11, BGSPrimitive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the eighth argument is a null pointer here, the community header has a reference to a handle
// TESDataHandler::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_dynamicPersistence219e5b8, SOUND_LEVEL, kLevel0, a_reference, a_promoter, a_level, a_unk08, TESDataHandler::singleton: GUESS(low)
// owner, creature, cell, creatureRef, creatureHandle, ref, actor, deleteCreature, process: GUESS(low)
// BGSDynamicPersistenceManager, BGSDynamicPersistenceManager::PromoteReference, AIFormulas, AIFormulas::GetSoundLevelValue: CRASHLOGGER_PDB(59818@2026.10.24)
// SummonCreatureEffect::unkBA, SummonCreatureEffect::unkBC: GUESS(low); filler words, called pad there in the community headers
// GarbageCollector, AIProcess: from bsscript/Actor_6ad970.h, labelled there
// Actor, TESObjectREFR, TESForm, TESBoundObject, MagicTarget, NiPoint3: from bsscript/Actor_6c5220.h; ActiveEffect, EffectSetting: from ActiveEffect_5bd8f0.h; labelled there
// BSPointerHandle, HandleManager17ebe0, NiPointer: declared and labelled in the included headers
// SummonCreatureEffect::Update, SetLocation, SaveGame, LoadGame, FinishLoadGame, HandleEvent, ClearTargetImpl, Start, Finish: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots as in the class table of the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/Actor_6ad970.h"
#include "bsscript/Actor_6c5220.h"
#include "skyrim/magic/ActiveEffect_5bd8f0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSPrimitive;
class SummonPlacementEffect;

enum SOUND_LEVEL
{
    kLevel0 = 0
};

namespace AIFormulas
{
    int GetSoundLevelValue(SOUND_LEVEL a_level);  // callee at 0x41d3f0
}

class BGSDynamicPersistenceManager
{
public:
    bool PromoteReference(TESObjectREFR* a_reference, TESForm* a_promoter);  // callee at 0x2049c0
};
extern BGSDynamicPersistenceManager* g_dynamicPersistence219e5b8;

class TESDataHandler
{
public:
    static TESDataHandler* GetSingleton() { return singleton; }

    // Callee at 0x1bc1c0: places a new object in the world.
    BSPointerHandle<TESObjectREFR> CreateReferenceAtLocation(TESBoundObject* a_base, const NiPoint3& a_location, const NiPoint3& a_rotation, TESObjectCELL* a_targetCell, TESWorldSpace* a_selfWorldSpace, TESObjectREFR* a_alreadyCreatedRef, BGSPrimitive* a_primitive, void* a_unk08, bool a_forcePersist, bool a_arg11);

    static TESDataHandler* singleton;  // data at 0x219ded8
};

// An effect that brings a creature into the world for as long as it lasts.
class SummonCreatureEffect : public ActiveEffect
{
public:
    void Update(float a_delta) override;                          // 04
    void SetLocation(const NiPoint3& a_location) override;        // 07
    void SaveGame(BGSSaveFormBuffer* a_buf) override;             // 08
    void LoadGame(BGSLoadFormBuffer* a_buf) override;             // 09
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;       // 0A
    void HandleEvent(const BSFixedString& a_eventName) override;  // 0D
    void ClearTargetImpl() override;                              // 12
    ~SummonCreatureEffect() override;                             // 13
    void Start() override;                                        // 14
    void Finish() override;                                       // 15

    // Places the creature and hands it to the target of the effect.
    void DoSummon();  // compared: 0x5e3a50

    NiPoint3               location;               // 90
    NiPoint3               rotation;               // 9C
    BSPointerHandle<Actor> commandedActor;         // A8
    std::uint32_t          unkAC;                  // AC
    SummonPlacementEffect* summonPlacementEffect;  // B0
    bool                   unkB8;                  // B8; set once the creature stands in the world
    bool                   unkB9;                  // B9; guess: the summoning is under way
    std::uint16_t          unkBA;                  // BA
    std::uint32_t          unkBC;                  // BC
};
static_assert(offsetof(SummonCreatureEffect, commandedActor) == 0xA8, "SummonCreatureEffect::commandedActor offset");
static_assert(offsetof(SummonCreatureEffect, unkB8) == 0xB8, "SummonCreatureEffect::unkB8 offset");
static_assert(sizeof(SummonCreatureEffect) == 0xC0, "SummonCreatureEffect size");
