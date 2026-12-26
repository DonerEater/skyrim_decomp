// Source exposure: mixed (sibling decompilation code; community headers, names from a sibling symbol file through BSTArray_ce0a20.h; CrashLogger PDB names and layouts through WeightedRandomChildSelector_86fda0.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x86fda0 WeightedRandomChildSelector::SelectChild
// CI hash: 0x86fda0 ?SelectChild@WeightedRandomChildSelector@@QEAAIPEBVCombatBehaviorTreeNode@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_3_f5_mbstarray.cpp:123 WeightedRandomChildSelector::SelectChild (CC0-1.0)
// Adapted bodies: WeightedRandomChildSelector::SelectChild
// kStep, weights, total, weight, picked, generator, value, rest: GUESS(low)
#include "WeightedRandomChildSelector_86fda0.h"

#include "../../../bscore/OwningArray5b6ed0.h"
#include "../../../unmapped/support/FreeFunction_526f60.h"

// Draws a number up to the total weight and takes the child whose share it falls into.
std::uint32_t WeightedRandomChildSelector::SelectChild(const CombatBehaviorTreeNode* a_node, std::uint32_t a_currentChild)
{
    // brings a 32-bit number into 0 to 1
    constexpr float kStep = 2.32830644e-10f;

    OwningArray5b6ed0<float, BSScrapArrayAllocator> weights(a_node->childCount);
    float total = 0.0f;
    for (std::uint32_t i = 0; i < a_node->childCount; ++i) {
        float weight = 0.0f;
        if (!(pickedChildren & (1 << i))) {
            weight = static_cast<const CombatBehaviorTreeValueNode<float>*>(a_node->children[i])->GetValue();
        }
        weights.Add(weight);
        total += weight;
    }

    std::uint32_t picked = kNoChild;
    if (total > 0.0f) {
        Single_1ea850* const generator = StaticSingleton::Op1ea850();
        const std::uint32_t  value = NextBelowce44e0(generator, 0xFFFFFFFF);
        float                rest = static_cast<float>(value) * kStep * total;
        for (std::uint32_t i = 0; i < weights.QSize(); ++i) {
            rest -= weights[i];
            if (rest < 0.0f) {
                picked = i;
                pickedChildren |= 1 << i;
                break;
            }
        }
    }
    return picked;
}
