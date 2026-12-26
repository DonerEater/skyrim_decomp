// Source exposure: mixed (the executable's run-time type information; through CombatBehaviorTreeNode_86fa60.h, CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x86fb00 ValueChildSelector::SelectChild
// CI hash: 0x86fb00 ?SelectChild@ValueChildSelector@@QEBAIPEBVCombatBehaviorTreeNode@@I@Z
// Adapted bodies: none
#include "ValueChildSelector_86fb00.h"

// Returns the child after a_current with the highest value above zero, or kNoChild; the first child that reaches the
// highest possible value ends the search.
std::uint32_t ValueChildSelector::SelectChild(const CombatBehaviorTreeNode* a_parent, std::uint32_t a_current) const
{
    std::uint32_t bestValue = 0;
    std::uint32_t bestChild = kNoChild;
    for (std::uint32_t i = a_current + 1; i < a_parent->children.size; ++i) {
        const std::uint32_t value = static_cast<ValueNode_86fb00*>(a_parent->children.data[i])->GetValue();
        if (value > bestValue) {
            bestValue = value;
            bestChild = i;
            if (value == kHighestValue) {
                break;
            }
        }
    }
    return bestChild;
}
