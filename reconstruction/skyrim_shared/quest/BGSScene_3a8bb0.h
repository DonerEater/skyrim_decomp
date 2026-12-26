// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: shared declarations of the units that include this file; the layout follows the merged BGSSceneActionPackage_3ac2e0.h; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_b_f4.cpp:192 (the names of the scene action)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// BGSScene, BGSSceneAction: EXE_RTTI
// BGSScene::actions, parentQuest, actorID, startPhase, endPhase, BGSSceneAction::flags, BGSSceneAction::index, GetEmotionType, GetEmotionValue, EmotionType, kNeutral: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StartAction, EndAction, UpdateAction, bActive, bActionComplete, BGSSceneAction::IsPackageActive (its name is used for the function of BGSScene here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the slots of the three actions are those of the merged BGSSceneActionPackage_3ac2e0.h
// GetActorEmotion, a_scene, a_package, a_actor, a_reference, a_emotionValue, unk20, unknown15, Unk01..Unk0D, Unk12: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../refs/HandleManager18ff80_18ff80.h"
#include "TESQuest_3d8dd0.h"

class BGSScene;

// Only the value used here.
enum class EmotionType : std::uint32_t
{
    kNeutral = 0
};

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                      // 00
    virtual void Unk01();                           // 01
    virtual void Unk02();                           // 02
    virtual void Unk03();                           // 03
    virtual void Unk04();                           // 04
    virtual void Unk05();                           // 05
    virtual void Unk06();                           // 06
    virtual void Unk07() = 0;                       // 07
    virtual void Unk08();                           // 08
    virtual void Unk09();                           // 09
    virtual void Unk0A();                           // 0A
    virtual void Unk0B();                           // 0B
    virtual void Unk0C();                           // 0C
    virtual void Unk0D();                           // 0D
    virtual EmotionType GetEmotionType() const;     // 0E
    virtual std::uint32_t GetEmotionValue() const;  // 0F
    virtual void StartAction(BGSScene* a_scene);    // 10
    virtual void EndAction(BGSScene* a_scene);      // 11
    virtual void Unk12(BGSScene* a_scene);          // 12
    virtual void UpdateAction(BGSScene* a_scene);   // 13

    std::uint32_t actorID;              // 08
    std::uint16_t startPhase;           // 0C
    std::uint16_t endPhase;             // 0E
    std::uint32_t flags;                // 10
    bool          bActive : 1;          // 14
    bool          bActionComplete : 1;  // 14, bit 1
    std::uint8_t  unknown15[3];         // 15
    std::uint32_t index;                // 18
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

// Partial view: only the members the units use are named.
class BGSScene : public TESForm
{
public:
    // Asks the running actions of the scene whether one of them has a_actor run a_package.
    bool        IsPackageActive(TESPackage* a_package, Actor* a_actor);                            // callee at 0x3a8bb0
    EmotionType GetActorEmotion(TESObjectREFR* a_reference, std::uint32_t& a_emotionValue) const;  // 0x3a8aa0

    std::uint8_t              unk20[0x60];  // 20
    BSTArray<BGSSceneAction*> actions;      // 80
    TESQuest*                 parentQuest;  // 98
};
static_assert(offsetof(BGSScene, actions) == 0x80, "BGSScene::actions offset");
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");
