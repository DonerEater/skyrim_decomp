// Source exposure: mixed (community declarations; permitted sibling game code; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared header).
// Code origin: declarations follow the community classes; the base and the slot count were checked against the image's class table
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSStoryManagerTreeForm, BGSStoryManagerTreeForm::QChildCount, BGSStoryManagerTreeForm::GetChild, BGSStoryManagerTreeForm::QConditions, BGSStoryManagerTreeForm::AcceptVisitor, BGSStoryManagerTreeForm::lastVisitorID, BGSStoryManagerTreeVisitor, BGSStoryManagerTreeVisitor::VisitControl, TESCondition, TESCondition::head, a_idx, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::Compare: SIBLING(fo4-private@1b765c70, author-permission); as the merged skyrim_shared/conditions/TESCondition_4a6ba0.h names it
// BGSStoryManagerTreeForm::unk24, a_list: GUESS(low)
// TESForm: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class BGSStoryManagerTreeVisitor
{
public:
    enum class VisitControl : std::int32_t
    {
    };
};

// A list of conditions; the head is a pointer to its first link.
class TESCondition
{
public:
    // Whether the two lists differ.
    bool Compare(const TESCondition* a_list) const;  // callee at 0x4a6ba0

    void* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

// A form in the tree of the story manager.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    ~BGSStoryManagerTreeForm() override;  // 00

    virtual std::uint32_t                            QChildCount() const;                                       // 3B
    virtual BGSStoryManagerTreeForm*                 GetChild(std::uint32_t a_idx) const;                       // 3C
    virtual TESCondition*                            QConditions() = 0;                                         // 3D
    virtual BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor& a_visitor) = 0;  // 3E

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");
