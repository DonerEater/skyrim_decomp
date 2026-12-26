// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSQuestObjective, BGSQuestObjective::ownerQuest, BGSQuestObjective::targets, BGSQuestObjective::numTargets, TESQuest, TESQuestTarget, TESQuestTarget::flags, TESQuestTarget::conditions, TESQuestTarget::alias, TESQuestTarget::teleportPath, TeleportPath, ParentSpaceNode, TeleportLink, spaces, teleportRefs, start, end, TESCondition: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray: declared in bscore/BSTArray.h
// NiPoint3: declared in gamebryo/nimain/NiPoint3_edbd10.h
// BGSQuestObjective::displayText, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSQuestObjective::Function39b350, FreeTargets, a_targets, TESQuestTarget::~TESQuestTarget, unk*, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../gamebryo/nimain/NiPoint3_edbd10.h"

class TESQuest;

// A way through load doors. Partial view.
class TeleportPath
{
public:
    class ParentSpaceNode;
    class TeleportLink;

    BSTArray<ParentSpaceNode> spaces;        // 00
    BSTArray<TeleportLink>    teleportRefs;  // 18
    NiPoint3                  start;         // 30
    NiPoint3                  end;           // 3C
};
static_assert(sizeof(TeleportPath) == 0x48, "TeleportPath size");

// The conditions of a target.
class TESCondition
{
public:
    void* head;  // 00
};

// One place that an objective points the player to.
class TESQuestTarget
{
public:
    ~TESQuestTarget();  // callee at 0x3e2a50

    std::uint8_t  flags;         // 00
    TESCondition  conditions;    // 08
    std::uint32_t alias;         // 10
    TeleportPath  teleportPath;  // 18
};
static_assert(offsetof(TESQuestTarget, teleportPath) == 0x18, "TESQuestTarget::teleportPath offset");
static_assert(sizeof(TESQuestTarget) == 0x60, "TESQuestTarget size");

class BGSQuestObjective
{
public:
    // Takes the target out of the list and deletes it; the list goes away with its last target.
    void Function39b350(TESQuestTarget* a_target);  // compared: 0x39b350

    const char*      displayText;  // 00
    TESQuest*        ownerQuest;   // 08
    TESQuestTarget** targets;      // 10
    std::uint32_t    numTargets;   // 18
};
static_assert(offsetof(BGSQuestObjective, targets) == 0x10, "BGSQuestObjective::targets offset");
static_assert(offsetof(BGSQuestObjective, numTargets) == 0x18, "BGSQuestObjective::numTargets offset");
