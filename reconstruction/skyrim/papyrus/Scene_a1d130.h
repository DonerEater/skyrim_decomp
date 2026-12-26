// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 3 and Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Scene, papyrus::Scene::ForceStart, papyrus::Scene::Start, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScript::IVirtualMachine, BGSScene, BGSScene::parentQuest, TESQuest, TESQuest::data, TESQuest::promoteTask, QUEST_DATA, QUEST_DATA::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these natives need
// QueuedPromoteQuestTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// QUEST_DATA::kEnabledBit, QUEST_DATA::kStageWaitBit, TestBit, BGSScene::Function3a8060, a_start: GUESS(low); as in the accepted unit bsscript/GameFunctions_366a30.h
// BGSScene::Function3a8320, kSeverityError, kText199c930, kText199c978, a_vm, a_stackId, a_self, a_scene, a_text, a_severity, a_flags, a_bit, unk00, unkDE, quest: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class QueuedPromoteQuestTask;

namespace BSScript
{
    class IVirtualMachine;
}

// Tests one bit of a flag word, which is taken by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct QUEST_DATA
{
    static constexpr std::uint32_t kEnabledBit = 0;
    static constexpr std::uint32_t kStageWaitBit = 7;

    std::uint8_t  unk00[0x4];  // 0
    std::uint16_t flags;       // 4
};

class TESQuest
{
public:
    std::uint8_t            unk00[0xD8];   // 000
    QUEST_DATA              data;          // 0D8
    std::uint8_t            unkDE[0x16A];  // 0DE
    QueuedPromoteQuestTask* promoteTask;   // 248
};
static_assert(offsetof(TESQuest, data.flags) == 0xDC, "TESQuest::data.flags offset");
static_assert(offsetof(TESQuest, promoteTask) == 0x248, "TESQuest::promoteTask offset");

class BGSScene
{
public:
    void Function3a8060(bool a_start);  // callee at 0x3a8060
    void Function3a8320();              // callee at 0x3a8320

    std::uint8_t unk00[0x98];  // 00
    TESQuest*    parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");

constexpr std::uint32_t kSeverityError = 2;

// Callee at 0x9cf6e0.
void WritePapyrusLog(BGSScene* a_scene, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);

// The errors for a scene that cannot start because of the state of its quest, one for each native.
extern const char kText199c930[];
extern const char kText199c978[];

namespace papyrus
{
    // The natives of the Scene script.
    class Scene
    {
    public:
        static void ForceStart(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, BGSScene* a_self);
        static void Start(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, BGSScene* a_self);
    };
}
