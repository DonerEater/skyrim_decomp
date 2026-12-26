// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, TESForm: from bscore/BSTArray.h and skyrim_shared/forms/TESForm.h, labelled there
// BGSScene and BGSScenePhase are declared again: in the merged BGSScene.h beside this file the arrays have no destructors and the conditions are part of a block of unknown bytes, and the merged BGSScenePhase.h has no destructor.
// BGSScene: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSScene::~BGSScene: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitializeData, ClearData, Load, SaveGame, LoadGame, InitLoadGame, Revert, InitItemImpl, a_mod, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// phases, actors, actorFlags, actorProgressionFlags, actions, parentQuest, flags, conditions, isPlaying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two flag arrays are kept as plain integers
// BGSScenePhase, startConditions, completionConditions, questNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSScenePhase::~BGSScenePhase: GUESS(low); the callee at 0x3adb90 that each phase gets before its 0x18 bytes are freed
// BGSSceneAction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to its virtual destructor; declared again because the merged BGSSceneAction.h beside this file declares no destructor
// TESCondition, TESCondition::~TESCondition, head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here because the merged conditions/TESCondition.h leaves the destructor out
// TESCondition::Clear: GUESS(low); the callee at 0x4a6d90, which deletes every item as the destructor does
// BGSStoryManagerQuestNode, TESQuest, BGSLoadFormBuffer, BGSSaveFormBuffer, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// unkB1, unkB4, unkB8, unkBC, unkC0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bytes at 0xB1 to 0xB3 are one array here
// ClearScene, GetData, GetElement, T, a_array, a_index, phase, action, unkA4, unkC4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSStoryManagerQuestNode;
class TESQuest;

class TESCondition
{
public:
    ~TESCondition();  // callee at 0x4a6810
    void Clear();     // callee at 0x4a6d90

    void* head;  // 0
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class BGSScenePhase
{
public:
    ~BGSScenePhase();  // callee at 0x3adb90

    TESCondition startConditions;         // 00
    TESCondition completionConditions;    // 08
    BGSStoryManagerQuestNode* questNode;  // 10
};
static_assert(sizeof(BGSScenePhase) == 0x18, "BGSScenePhase size");

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();  // 00
};

// The elements of an engine array, whose block the merged class keeps untyped.
template <class T>
inline T* GetData(const BSTArray<T>& a_array)
{
    return static_cast<T*>(a_array.data);
}

// One element of an engine array.
template <class T>
inline T& GetElement(const BSTArray<T>& a_array, std::uint32_t a_index)
{
    return GetData(a_array)[a_index];
}

class BGSScene : public TESForm
{
public:
    ~BGSScene() override;                                  // 00, compared: 0x3a6100
    void InitializeData() override;                        // 04
    void ClearData() override;                             // 05
    bool Load(TESFile* a_mod) override;                    // 06
    void SaveGame(BGSSaveFormBuffer* a_buf) override;      // 0E
    void LoadGame(BGSLoadFormBuffer* a_buf) override;      // 0F
    void InitLoadGame(BGSLoadFormBuffer* a_buf) override;  // 10
    void Revert(BGSLoadFormBuffer* a_buf) override;        // 12
    void InitItemImpl() override;                          // 13

    // Deletes the phases and actions and empties the actor list and the conditions. The other two arrays are left alone.
    void ClearScene()
    {
        for (std::uint32_t phase = 0; phase < phases.size; ++phase) {
            delete GetElement(phases, phase);
        }
        phases.Clear();

        for (std::uint32_t action = 0; action < actions.size; ++action) {
            delete GetElement(actions, action);
        }
        actions.Clear();

        actors.Clear();
        conditions.Clear();
    }

    BSTArray<BGSScenePhase*> phases;                // 20
    BSTArray<std::uint32_t> actors;                 // 38
    BSTArray<std::uint32_t> actorFlags;             // 50
    BSTArray<std::uint32_t> actorProgressionFlags;  // 68
    BSTArray<BGSSceneAction*> actions;              // 80
    TESQuest* parentQuest;                          // 98
    std::uint32_t flags;                            // A0
    std::uint32_t unkA4;                            // A4
    TESCondition conditions;                        // A8
    bool isPlaying;                                 // B0
    std::uint8_t unkB1[3];                          // B1
    std::uint32_t unkB4;                            // B4
    std::uint32_t unkB8;                            // B8
    std::uint32_t unkBC;                            // BC
    std::uint32_t unkC0;                            // C0
    std::uint32_t unkC4;                            // C4
};
static_assert(offsetof(BGSScene, phases) == 0x20, "BGSScene::phases offset");
static_assert(offsetof(BGSScene, actors) == 0x38, "BGSScene::actors offset");
static_assert(offsetof(BGSScene, actorFlags) == 0x50, "BGSScene::actorFlags offset");
static_assert(offsetof(BGSScene, actorProgressionFlags) == 0x68, "BGSScene::actorProgressionFlags offset");
static_assert(offsetof(BGSScene, actions) == 0x80, "BGSScene::actions offset");
static_assert(offsetof(BGSScene, conditions) == 0xA8, "BGSScene::conditions offset");
static_assert(sizeof(BGSScene) == 0xC8, "BGSScene size");
