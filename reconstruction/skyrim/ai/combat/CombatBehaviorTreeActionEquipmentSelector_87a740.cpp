// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h and CombatBehaviorExpression.h, labelled there; the Fallout 4 sibling, named by the origin check only).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// 0x87a740 CombatBehaviorTreeActionEquipmentSelector::BuildTree
// CI hash: 0x87a740 ?BuildTree@CombatBehaviorTreeActionEquipmentSelector@@UEAAXXZ
// Adapted bodies: none known
#include "CombatBehaviorTreeActionEquipmentSelector_87a740.h"

#include "CombatBehaviorTree_8c4bd0.h"

// Builds the tree. Guess from the names of its nodes: while there is an item to equip, its kind decides how it is equipped and which tree follows.
void CombatBehaviorTreeActionEquipmentSelector::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_1958700, CreateNode<CombatBehaviorRepeat>())
            [ValueNode(kText_1958728, !MemberFunc<CombatBehaviorEquipContext>(&CombatBehaviorEquipContext::Function88ccf0), CreateNode<CombatBehaviorDynamicConditionalNode>())
                 [TreeBuilder(kText_1958700, CreateNode<CombatBehaviorRepeat>())
                      [ConditionalNode(kText_1958758, MemberFunc<CombatBehaviorEquipContext>(&CombatBehaviorEquipContext::Function88cde0), CreateNode<CombatBehaviorSequence>(), false)
                           [ValueNode(kText_1958768, MemberFunc<CombatBehaviorEquipContext>(&CombatBehaviorEquipContext::Function88ce80), CreateNode<CombatBehaviorChildSelector<ValueChildSelector>>())
                                [ValueNode(kText_1958788, kItemTypeMelee, CreateNode<CombatBehaviorSequence>())
                                     [TreeBuilder(kText_1958798, CreateNode<CombatBehaviorEquipObject>())
                                      << TreeBuilder(kText_19587b0, CreateLink(kText_19587a8))]
                                 << ValueNode(kText_19587c0, kItemTypeRanged, CreateNode<CombatBehaviorSequence>())
                                        [TreeBuilder(kText_1958798, CreateNode<CombatBehaviorEquipRangedWeapon>())
                                         << TreeBuilder(kText_19587d0, CreateLink(kText_18ecda8))]
                                 << ValueNode(kText_19587e0, kItemTypeShield, CreateNode<CombatBehaviorSequence>())
                                        [TreeBuilder(kText_19587f0, CreateNode<CombatBehaviorEquipObject>())
                                         << TreeBuilder(kText_1958800, CreateLink(kText_18628a0))]
                                 << ValueNode(kText_1958810, kItemTypeMagic, CreateNode<CombatBehaviorSequence>())
                                        [TreeBuilder(kText_1958820, CreateNode<CombatBehaviorEquipSpell>())
                                         << TreeBuilder(kText_1958830, CreateLink(kText_181459c))]
                                 << ValueNode(kText_1958840, kItemTypePotion, CreateNode<CombatBehaviorSequence>())
                                        [TreeBuilder(kText_1958850, CreateEvaluateNode(MemberFunc<CombatBehaviorEquipContext>(&CombatBehaviorEquipContext::EquipItem)))
                                         << TreeBuilder(kText_1958870, CreateLink(kText_1958860))]
                                 << ValueNode(kText_1958880, kItemTypeShout, CreateNode<CombatBehaviorSequence>())
                                        [TreeBuilder(kText_1958890, CreateNode<CombatBehaviorEquipShout>())
                                         << TreeBuilder(kText_19588a0, CreateLink(kText_1845408))]
                                 << ValueNode(kText_19588b0, kItemTypeStaff, CreateNode<CombatBehaviorSequence>())
                                        [TreeBuilder(kText_19588c0, CreateNode<CombatBehaviorEquipObject>())
                                         << TreeBuilder(kText_19588d0, CreateLink(kText_181459c))]
                                 << ValueNode(kText_19588e0, kItemTypeScroll, CreateNode<CombatBehaviorSequence>())
                                        [TreeBuilder(kText_19588f0, CreateNode<CombatBehaviorEquipObject>())
                                         << TreeBuilder(kText_1958900, CreateLink(kText_181459c))]
                                 << ValueNode(kText_1958910, kItemTypeNone, CreateNode<CombatBehaviorSequence>())
                                        [TreeBuilder(kText_1958920, CreateEvaluateNode(MemberFunc<CombatBehaviorEquipContext>(&CombatBehaviorEquipContext::EquipItem)))
                                         << TreeBuilder(kText_1958930, CreateNode<CombatBehaviorPause>())]]]]]]
            .GetNode());
}
