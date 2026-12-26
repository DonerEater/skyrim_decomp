// Source exposure: mixed (community headers; sibling-build symbol names; names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/magic/IngredientItem_14efd0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed, plus CommonLibSSE-NG (MIT) declarations.
// IngredientItem, IngredientItem::AddChange, IngredientItem::knownEffectFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the class in skyrim_shared/magic/IngredientItem_14efd0.h, which cannot be included because it defines this function inline
// IngredientItem::ChangeFlags, IngredientItem::ChangeFlags::ChangeFlag, IngredientItem::ChangeFlags::kIngredientUse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IngredientItem::LearnNextIngredientEffect: SYMBOLS(tesv-2013-map) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name as in that header, body adapted from the file named in the .cpp
// IngredientItem::GetIngredientEffectLearned: SYMBOLS(tesv-2013-map)
// IngredientItem::Unk_00, IngredientItem::Unk_01, IngredientItem::Unk_02, IngredientItem::Unk_03, IngredientItem::Unk_04, IngredientItem::Unk_05, IngredientItem::Unk_06, IngredientItem::Unk_07, IngredientItem::Unk_08, IngredientItem::Unk_09, IngredientItem::unk08Data, changeFlags: GUESS(low)
// index, learned: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the adapted body
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of an ingredient: what learning its next effect touches.
class IngredientItem
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kIngredientUse = static_cast<std::uint32_t>(1) << 31
        };
    };

    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual bool AddChange(std::uint32_t changeFlags);  // 0A

    // Returns whether bit index of the known-effect flags is set.
    bool GetIngredientEffectLearned(std::uint32_t index) const
    {
        return (knownEffectFlags & (1u << index)) != 0;
    }

    // Finds the first of the four effects that is not known yet, sets its bit, records the change and returns
    // the index of the effect. Returns all ones when every effect is known.
    std::uint32_t LearnNextIngredientEffect();  // compared: 0x14ef80

    std::uint8_t  unk08Data[0x130];  // 008
    std::uint16_t knownEffectFlags;  // 138
};
static_assert(offsetof(IngredientItem, knownEffectFlags) == 0x138, "known effect flags offset");
