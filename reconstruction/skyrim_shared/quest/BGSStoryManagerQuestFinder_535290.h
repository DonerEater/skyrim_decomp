// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSTArray.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryManagerTreeVisitor: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerQuestFinder: EXE_RTTI
// BGSStoryManagerTreeVisitor::VisitControl, ::~BGSStoryManagerTreeVisitor, ::VisitBranchNode, ::VisitQuestNode, ::VisitQuest, ::Revert, ::timer, ::currentCursorDepth, ::lastQuestParent, ::cursorAncestry, ::queryID, a_node, a_quest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerBranchNode, BGSStoryManagerQuestNode, BGSStoryManagerTreeForm, PeriodicUpdateTimer, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Table534f60, Table535020: GUESS(low) STANDIN; two hash tables of which only the release is needed
// a_entering, Table534f60::unk00, Table535020::unk00, BGSStoryManagerTreeVisitor::unk14, ::unk3C, BGSStoryManagerQuestFinder::unk40, ::table68, ::unk90, ::table98: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class BGSStoryManagerBranchNode;
class BGSStoryManagerQuestNode;
class BGSStoryManagerTreeForm;
class PeriodicUpdateTimer;
class TESQuest;

class BGSStoryManagerTreeVisitor
{
public:
    enum class VisitControl : std::int32_t {
    };

    virtual ~BGSStoryManagerTreeVisitor() {}                                                // 00
    virtual VisitControl VisitBranchNode(BGSStoryManagerBranchNode& a_node);                // 01
    virtual VisitControl VisitQuestNode(BGSStoryManagerQuestNode& a_node, bool a_entering);  // 02
    virtual VisitControl VisitQuest(TESQuest& a_quest);                                     // 03
    virtual void Revert();                                                                  // 04

    PeriodicUpdateTimer* timer;                         // 08
    std::int32_t currentCursorDepth;                    // 10
    std::uint32_t unk14;                                // 14
    BGSStoryManagerQuestNode* lastQuestParent;          // 18
    BSTArray<BGSStoryManagerTreeForm*> cursorAncestry;  // 20
    std::uint32_t queryID;                              // 38
    std::uint32_t unk3C;                                // 3C
};
static_assert(sizeof(BGSStoryManagerTreeVisitor) == 0x40, "BGSStoryManagerTreeVisitor size");

// The entry block and counters of a hash table; the entry type is not known. The accepted unit of 0x534f60
// (bsscript/Key534f60.cpp) has the destructor's code as the table's KillTable. It is declared as the destructor
// here because this class only holds the table, and the compiler calls it when the holder is destroyed.
class Table534f60
{
public:
    ~Table534f60();

    std::uint8_t unk00[0x28];  // 00
};

// The entry block and counters of another hash table; the entry type is not known. The accepted unit of 0x535020
// (bscore/KeyTable_14fa20.cpp) has the destructor's code as KillTable too, and it is declared here in the same way.
class Table535020
{
public:
    ~Table535020();

    std::uint8_t unk00[0x28];  // 00
};

class BGSStoryManagerQuestFinder : public BGSStoryManagerTreeVisitor
{
public:
    BGSStoryManagerQuestFinder();
    ~BGSStoryManagerQuestFinder() override = default;  // 00

    std::uint8_t unk40[0x28];  // 40
    Table534f60 table68;       // 68
    std::uint64_t unk90;       // 90
    Table535020 table98;       // 98
};
static_assert(offsetof(BGSStoryManagerQuestFinder, table68) == 0x68, "BGSStoryManagerQuestFinder::table68 offset");
static_assert(offsetof(BGSStoryManagerQuestFinder, table98) == 0x98, "BGSStoryManagerQuestFinder::table98 offset");
static_assert(sizeof(BGSStoryManagerQuestFinder) == 0xC0, "BGSStoryManagerQuestFinder size");
