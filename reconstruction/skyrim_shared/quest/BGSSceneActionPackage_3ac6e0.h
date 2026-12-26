// Source exposure: mixed (the pinned image listing; sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IsAtLastProcedure from the merged unit skyrim_shared/quest/BGSSceneActionPackage_3ac2e0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp:339
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp:415
// BGSSceneActionPackage, BGSSceneAction, BGSScene, StartAction, EndAction, iCurrentPackIndex, PackagesA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit skyrim_shared/quest/BGSSceneActionPackage_3ac2e0.h; partial views
// CalculateCurrentScenePackage, CalculateCurrentScenePackageFunctor, iIndex, pActor, apPackage, apParentScene, apActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// actorID, startPhase, endPhase, flags, BGSSceneAction::unk14, unk15, unk16, index, unk1C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_packageProcedures20b7dc0, kLastProcedure, IsAtLastProcedure, a_package, a_process, type: GUESS(low); the names of the merged unit skyrim_shared/quest/BGSSceneActionPackage_3ac2e0.h
// Unk01 to Unk0F, Unk12, Unk13: GUESS(low)
// RememberPackageStartLocation is Function6a2150 of Character in merged Character_6a2150.h
// Actor, ActorProcess, BSTArray, ForEachResult, TESPackage: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/TESPackage_6812a0.h"
#include "../actors/Actor_73c5c0.h"

class BGSScene;

// The procedures of every package type, in the order they run.
extern const std::int32_t* g_packageProcedures20b7dc0[];  // data at 0x20b7dc0

// The procedure that closes the list of a package type.
constexpr std::int32_t kLastProcedure = 0x36;

// Tells whether a process has reached the closing procedure of its package.
inline bool IsAtLastProcedure(const TESPackage& a_package, const ActorProcess& a_process)
{
    const std::int32_t type = a_package.procedureType;
    return g_packageProcedures20b7dc0[type][a_process.GetProcedureIndexRunning()] == kLastProcedure;
}

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                         // 00
    virtual void Unk01();                              // 01
    virtual void Unk02();                              // 02
    virtual void Unk03();                              // 03
    virtual void Unk04();                              // 04
    virtual void Unk05();                              // 05
    virtual void Unk06();                              // 06
    virtual void Unk07();                              // 07
    virtual void Unk08();                              // 08
    virtual void Unk09();                              // 09
    virtual void Unk0A();                              // 0A
    virtual void Unk0B();                              // 0B
    virtual void Unk0C();                              // 0C
    virtual void Unk0D();                              // 0D
    virtual void Unk0E();                              // 0E
    virtual void Unk0F();                              // 0F
    virtual void StartAction(BGSScene* apParentScene);  // 10
    virtual void EndAction(BGSScene* apParentScene);    // 11
    virtual void Unk12();                              // 12
    virtual void Unk13();                              // 13

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t  unk14;       // 14
    std::uint8_t  unk15;       // 15
    std::uint16_t unk16;       // 16
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

class BGSSceneActionPackage : public BGSSceneAction
{
public:
    // Looks for the first package the actor can run and starts it; counts the packages it passed over.
    struct CalculateCurrentScenePackageFunctor
    {
        BSContainer::ForEachResult operator()(TESPackage* apPackage);

        std::uint32_t iIndex;  // 00
        Actor*        pActor;  // 08
    };

    void CalculateCurrentScenePackage(BGSScene* apParentScene, Actor* apActor);  // compared: 0x3ac6e0

    std::uint32_t         iCurrentPackIndex;  // 20
    BSTArray<TESPackage*> PackagesA;          // 28
};
static_assert(offsetof(BGSSceneActionPackage, PackagesA) == 0x28, "PackagesA offset");
