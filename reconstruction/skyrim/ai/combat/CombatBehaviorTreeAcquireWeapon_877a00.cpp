// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h and CombatBehaviorAcquireItem.h, labelled there; the Fallout 4 sibling, named by the origin check only).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// 0x877a00 CombatBehaviorTreeAcquireWeapon::BuildTree
// CI hash: 0x877a00 ?BuildTree@CombatBehaviorTreeAcquireWeapon@@UEAAXXZ
// Adapted bodies: none known
#include "CombatBehaviorTreeAcquireWeapon_877a00.h"

#include "CombatBehaviorTree_8c4bd0.h"

// Builds the tree. Guess from the names of its nodes: the actor finds a weapon, walks to it while it does not aim, and picks it up.
void CombatBehaviorTreeAcquireWeapon::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_1b58020, CreateNode<CombatBehaviorRepeat>(0.25f))
            [TreeBuilder(kText_1957c58, CreateContextNode<CombatBehaviorContextAcquireWeapon>())
                 [TreeBuilder(kText_1957c70, CreateNode<CombatBehaviorSequence>())
                      [TreeBuilder(kText_1957c88, CreateNode<CombatBehaviorFindWeapon>())
                       << TreeBuilder(kText_1957c98, CreateNode<CombatBehaviorAcquireResource>(BSFixedString(kText_1837610), 150, kAcquireFlagUnk4))
                              [TreeBuilder(kText_1957cb8, CreateNode<CombatBehaviorParallel>())
                                   [TreeBuilder(kText_1957cd0, CreateNode<CombatBehaviorDisableAim>(kAimPriorityUnk4))
                                    << TreeBuilder(kText_1957ce0, CreateNode<CombatBehaviorSequence>())
                                           [TreeBuilder(kText_1957cf8, CreateNode<CombatBehaviorFollowPath>(MemberFunc<CombatBehaviorContextAcquireWeapon>(&CombatBehaviorContextAcquireWeapon::Function879ef0)))
                                            << TreeBuilder(kText_1957d08, CreateNode<CombatBehaviorAcquireResource>(BSFixedString(kText_1845aa8), 150, kAcquireFlagUnk4))
                                                   [TreeBuilder(kText_1957d20, CreateNode<CombatBehaviorSequence>())
                                                        [TreeBuilder(kText_1957d38, CreateNode<CombatBehaviorAcquireItem>(MemberFunc<CombatBehaviorContextAcquireWeapon>(&CombatBehaviorContextAcquireWeapon::Function879ee0)))
                                                         << ConditionalNode(kText_1957d48, MemberFunc<CombatBehaviorContextAcquireWeapon>(&CombatBehaviorContextAcquireWeapon::Function879e60), CreateNode<CombatBehaviorSequence>(), false)
                                                                [TreeBuilder(kText_1957d60, CreateNode<CombatBehaviorAcquireItem>(MemberFunc<CombatBehaviorContextAcquireWeapon>(&CombatBehaviorContextAcquireWeapon::Function879ed0)))]
                                                         << TreeBuilder(kText_1957d70, CreateNode<CombatBehaviorIdle>(0.01f))]]]]]]]]
            .GetNode());
}
