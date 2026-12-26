// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// Effect::operator=, Effect::operator new, Effect::operator delete, EffectArray::size, EffectArray::Items, EffectArray::operator[], EffectArray::data, EffectArray::capacity, EffectArray::count: GUESS(low)
// Effect::Function148ad0, Effect::unk0C, Effect::unk1C, EffectArray::unk0C, EffectArray::unk14, MagicItem::Function151140, MagicItem::Function151230, MagicItem::unk00, Function63f930: GUESS(low); placeholders, purpose unknown
// EffectArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// MagicItem::GetEffect: SYMBOLS(tesv-2013-map)
// TESConditionItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named in declarations
// EffectSetting, TESCondition, TESCondition::head, Effect::EffectItem, Effect::EffectItem::magnitude, Effect::EffectItem::area, Effect::EffectItem::duration, Effect::effectItem, Effect::baseEffect, Effect::cost, Effect::conditions, MagicItem::effects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_other, a_unk, a_size, a_memory, a_index, a_effect, a_effects, a_item: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class EffectSetting;
struct TESConditionItem;

// What has to hold for an effect to work: a list of conditions.
class TESCondition
{
public:
    TESConditionItem* head;  // 00
};

// One effect of a spell, a potion or an enchantment.
class Effect
{
public:
    Effect(const Effect& a_other);             // callee at 0x148150
    Effect& operator=(const Effect& a_other);  // callee at 0x148530
    void    Function148ad0(void* a_unk);       // callee at 0x148ad0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_memory, std::size_t a_size);  // callee at 0x15a743c

    struct EffectItem
    {
        float         magnitude;  // 00
        std::uint32_t area;       // 04
        std::uint32_t duration;   // 08
    };

    EffectItem     effectItem;  // 00
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          cost;        // 18
    std::uint32_t  unk1C;       // 1C
    TESCondition   conditions;  // 20
};
static_assert(sizeof(Effect) == 0x28, "Effect size");

// An array the function only reads.
template <class T>
class EffectArray
{
public:
    std::uint32_t size() const { return count; }
    T*            Items() const { return static_cast<T*>(data); }
    T&            operator[](std::uint32_t a_index) const { return Items()[a_index]; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
    std::uint32_t unk14;     // 14
};

class MagicItem
{
public:
    void Function151140(Effect* a_effect);  // callee at 0x151140
    void Function151230(Effect* a_effect);  // callee at 0x151230

    // The effect at a place, or none behind the last one.
    Effect* GetEffect(std::uint32_t a_index) const { return a_index < effects.size() ? effects[a_index] : nullptr; }

    std::uint8_t         unk00[0x58];  // 00
    EffectArray<Effect*> effects;      // 58
};
static_assert(offsetof(MagicItem, effects) == 0x58, "effects offset");

void Function63f930(const EffectArray<Effect>& a_effects, MagicItem* a_item);
