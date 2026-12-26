// Source exposure: mixed (the pinned image listing; community headers; Skyrim LE symbol map and sibling game-code names through BSTSetBase_641700.h; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction written from the pinned image listing, except the adapted body named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BGSQuestObjective, BGSInstancedQuestObjective, Objective, instanceID: declared in the included BGSInstancedQuestObjective_391b90.h, labelled there
// BSTSetTable_641700, CRC32Calculator: declared in the included BSTSetBase_641700.h, labelled there
// TESQuest::Function3d17c0, TESQuest::Function3d1900, Function3dd910, Function3dd6b0: GUESS(low)
// QUEST_DATA, QUEST_DATA::questDelayTime, QUEST_DATA::flags, QUEST_DATA::priority, QUEST_DATA::questType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::currentInstanceID, TESQuest::data, TESQuest::objectives, TESQuest::IsCompleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectiveSet3d17c0, Contains, GetKey, a_objective, a_key: STANDIN GUESS(low); a set of instanced objectives, each packed into one word
// ObjectiveNode3d17c0, item, next: STANDIN GUESS(low); a node of a simple list
// BSTArray, BSScrapArray, data, size: declared in the included BSTArray.h, labelled there; the allocator functors of the two callees name these two kinds of array
// TESQuestTarget: CRASHLOGGER_PDB(59818@2026.10.24); the callees look for objects of this class in the array
// TargetRequest3d17c0, targets, quest, objective, flag: STANDIN GUESS(low); what the callees get
// unk000, unk054, unk0E0, unk14, unk00, table, a_targets, a_objectives, a_flag, a_request, entry, found, hash, node, instanced, request: GUESS(low)
// Adapted bodies: IsCompleted is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409f0000_b_o2.cpp:557
#pragma once

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTSetBase_641700.h"
#include "../forms/BGSInstancedQuestObjective_391b90.h"

#include <cstddef>
#include <cstdint>

class TESQuest;
class TESQuestTarget;

// One node of the quest's list of objectives.
struct ObjectiveNode3d17c0
{
    BGSQuestObjective*   item;  // 00
    ObjectiveNode3d17c0* next;  // 08
};

// A set of instanced objectives.
class ObjectiveSet3d17c0
{
public:
    // Packs an objective and its instance into one word.
    static std::uint64_t GetKey(const BGSInstancedQuestObjective& a_objective)
    {
        return static_cast<std::uint64_t>(a_objective.instanceID) << 32 | reinterpret_cast<std::uint64_t>(a_objective.Objective);
    }

    bool Contains(std::uint64_t a_key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, a_key);
        bool found = false;
        if (table.pTable) {
            const BSTSetEntry_641700<std::uint64_t>* entry = &table.pTable[hash & (table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->key == a_key) {
                        found = true;
                        break;
                    }
                    entry = entry->pNext;
                } while (entry != table.pSentinel);
            }
        }
        return found;
    }

    std::uint64_t                     unk00;  // 00
    BSTSetTable_641700<std::uint64_t> table;  // 08
};

// What an objective needs to add its targets to an array or take them out of it.
template <class Array>
struct TargetRequest3d17c0
{
    Array*             targets;    // 00
    TESQuest*          quest;      // 08
    BGSQuestObjective* objective;  // 10
    bool               flag;       // 18
};

void Function3dd910(BGSQuestObjective* a_objective, TargetRequest3d17c0<BSTArray<TESQuestTarget*>>* a_request);  // callee at 0x3dd910
void Function3dd6b0(BGSQuestObjective* a_objective, TargetRequest3d17c0<BSScrapArray<TESQuestTarget*>>* a_request);  // callee at 0x3dd6b0

// The general settings and the state of a quest.
struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "QUEST_DATA size");

class TESQuest
{
public:
    void Function3d17c0(BSTArray<TESQuestTarget*>* a_targets, const ObjectiveSet3d17c0* a_objectives, bool a_flag);
    void Function3d1900(BSScrapArray<TESQuestTarget*>* a_targets, const ObjectiveSet3d17c0* a_objectives, bool a_flag);

    // Bit 1 of the flags is QuestFlag::kCompleted.
    bool IsCompleted() const { return (data.flags >> 1) & 1; }

    std::uint8_t        unk000[0x50];       // 000
    std::uint32_t       currentInstanceID;  // 050
    std::uint8_t        unk054[0x84];       // 054
    QUEST_DATA          data;               // 0D8
    std::uint8_t        unk0E0[0x18];       // 0E0
    ObjectiveNode3d17c0 objectives;         // 0F8
};
static_assert(offsetof(TESQuest, currentInstanceID) == 0x50, "TESQuest::currentInstanceID offset");
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
static_assert(offsetof(TESQuest, objectives) == 0xF8, "TESQuest::objectives offset");
