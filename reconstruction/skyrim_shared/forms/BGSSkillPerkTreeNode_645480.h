// Source exposure: mixed (community declarations; sibling game-code through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the append is the body of BSTArray::Add in the included array header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPerk, ActorValueInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// BGSSkillPerkTreeNode, BGSSkillPerkTreeNode::children, BGSSkillPerkTreeNode::parents, index, perk, perkGridX, perkGridY, associatedSkill, horizontalPosition, verticalPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayFindAppend_645480::Append: SIBLING(fo4-private@1b765c70, author-permission)
// AddChild, AddParent, a_child, a_parent, unk0C, unk48, unk54: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include "../../bscore/BSTArrayFindAppend_645480.h"
#include <cstddef>
#include <cstdint>

class ActorValueInfo;
class BGSPerk;

// One node of a skill perk tree. The layout is that of BGSSkillPerkTreeNode.h, whose own array class
// has the name of the array template used here.
class BGSSkillPerkTreeNode
{
public:
    virtual ~BGSSkillPerkTreeNode();

    inline void AddChild(BGSSkillPerkTreeNode* a_child);
    void AddParent(BGSSkillPerkTreeNode* a_parent);  // compared: 0x645480

    std::uint32_t                           index;               // 08
    std::uint32_t                           unk0C;               // 0C
    PointerList645480<BGSSkillPerkTreeNode> children;            // 10
    PointerList645480<BGSSkillPerkTreeNode> parents;             // 28
    BGSPerk*                                perk;                // 40
    std::uint32_t                           unk48;               // 48
    std::uint32_t                           perkGridX;           // 4C
    std::uint32_t                           perkGridY;           // 50
    std::uint32_t                           unk54;               // 54
    ActorValueInfo*                         associatedSkill;     // 58
    float                                   horizontalPosition;  // 60
    float                                   verticalPosition;    // 64
};
static_assert(offsetof(BGSSkillPerkTreeNode, parents) == 0x28, "parents offset");
static_assert(sizeof(BGSSkillPerkTreeNode) == 0x68, "BGSSkillPerkTreeNode size");
