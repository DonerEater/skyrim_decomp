// Source exposure: mixed (community headers; sibling-build symbol names; names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/magic/IngredientItem_14efd0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed, plus CommonLibSSE-NG (MIT) declarations.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_5_o2.cpp:268
// Adapted bodies: IngredientItem::LearnNextIngredientEffect, from src/f4staging/f4blk_140070000_5_o2.cpp (0x140075440) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0x14ef80 IngredientItem::LearnNextIngredientEffect
// CI hash: 0x14ef80 ?LearnNextIngredientEffect@IngredientItem@@QEAAIXZ
#include "IngredientItem_14ef80.h"

// Finds the first of the four effects that is not known yet, sets its bit, records the change and returns
// the index of the effect. Returns all ones when every effect is known.
std::uint32_t IngredientItem::LearnNextIngredientEffect()
{
    std::uint32_t learned = 0xFFFFFFFFu;
    std::uint32_t index = 0;
    for (; index < 4; ++index) {
        if (!GetIngredientEffectLearned(index)) {
            break;
        }
    }
    if (index < 4) {
        knownEffectFlags = static_cast<std::uint16_t>(knownEffectFlags | (1u << index));
        AddChange(ChangeFlags::kIngredientUse);
        learned = index;
    }
    return learned;
}
