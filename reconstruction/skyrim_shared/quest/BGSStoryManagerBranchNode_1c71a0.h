// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSTArray.h and BGSStoryManagerQuestFinder_535290.h, community declarations; through TESForm.h, community declarations and Address Library names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryManagerTreeForm, BGSStoryManagerNodeBase, BGSStoryManagerBranchNode: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition, ::~TESCondition, ::head, BGSStoryManagerTreeForm::QChildCount, ::GetChild, ::QConditions, ::AcceptVisitor, ::lastVisitorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerTreeForm::unk24: GUESS(low)
// BGSStoryManagerNodeBase::Flags, Flags::nodeFlags, Flags::questFags, BGSStoryManagerNodeBase::~BGSStoryManagerNodeBase, ::InitializeData, ::ClearData, ::QConditions, ::parent, ::previousSibling, ::maxQuests, ::flags, ::conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerBranchNode::~BGSStoryManagerBranchNode, ::InitItemImpl, ::QChildCount, ::GetChild, ::AcceptVisitor, ::children, a_idx, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim_shared/quest/BGSStoryManagerQuestFinder_535290.h"
#include "skyrim_shared/forms/TESForm.h"

class TESCondition
{
public:
    ~TESCondition();

    void* head;  // 00
};

// Its destructor is the implicit one. The node classes declare only some of their overrides here.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    virtual std::uint32_t QChildCount() const;                                                                  // 3B
    virtual BGSStoryManagerTreeForm* GetChild(std::uint32_t a_idx) const;                                       // 3C
    virtual TESCondition* QConditions() = 0;                                                                    // 3D
    virtual BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor) = 0;  // 3E

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class BGSStoryManagerBranchNode;

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm
{
public:
    struct Flags
    {
        std::uint16_t nodeFlags;  // 0
        std::uint16_t questFags;  // 2
    };

    ~BGSStoryManagerNodeBase() override { BGSStoryManagerNodeBase::ClearData(); }  // 00
    void InitializeData() override;                                                // 04
    void ClearData() override;                                                     // 05
    TESCondition* QConditions() override;                                          // 3D

    BGSStoryManagerBranchNode* parent;         // 28
    BGSStoryManagerNodeBase* previousSibling;  // 30
    std::uint32_t maxQuests;                   // 38
    Flags flags;                               // 3C
    TESCondition conditions;                   // 40
};
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "BGSStoryManagerNodeBase size");

class BGSStoryManagerBranchNode : public BGSStoryManagerNodeBase
{
public:
    ~BGSStoryManagerBranchNode() override;                                                              // 00
    void InitItemImpl() override;                                                                       // 13
    std::uint32_t QChildCount() const override;                                                         // 3B
    BGSStoryManagerTreeForm* GetChild(std::uint32_t a_idx) const override;                              // 3C
    BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor) override;  // 3E

    BSTArray<BGSStoryManagerNodeBase*> children;  // 48
};
static_assert(offsetof(BGSStoryManagerBranchNode, children) == 0x48, "BGSStoryManagerBranchNode::children offset");
static_assert(sizeof(BGSStoryManagerBranchNode) == 0x60, "BGSStoryManagerBranchNode size");
