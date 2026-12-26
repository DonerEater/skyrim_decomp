// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the pinned image listing; the executable's RTTI).
// Code origin: drafted from the pinned image listing; the copy constructor and Effect::Copy correspond to the sibling bodies named below, the small inline members follow the solved units and declarations named in the .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:1523 (through the solved unit Effect_148ad0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_c_f4.cpp:167
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/magic/effectitem.cpp:736
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/magic/effectitemlist.cpp:266
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_d_o2.cpp:148 resembles Effect::SetMagnitude (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_d_o2.cpp:209 resembles Effect::SetArea (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_d_o2.cpp:270 resembles Effect::SetDuration (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Effect, Effect::Effect, Effect::EffectItem, Effect::GetMagnitude, Effect::GetArea, Effect::GetDuration, effectItem, magnitude, area, duration, baseEffect, cost, conditions, TESCondition, TESCondition::TESCondition, TESCondition::~TESCondition, TESCondition::head, EffectSetting::data, EffectSettingData, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect::Copy, Effect::SetCost, Effect::SetMagnitude, Effect::SetDuration, TESCondition::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// a_src, a_owner: GUESS(low); from the solved unit TESCondition_4a6ab0
// Initialize: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); a member of EffectItem there, the step the copy constructor there makes before it copies
// Effect::SetArea, Effect::SetBaseEffect, Effect::SetConditions, HasFlagBit, kIgnoresDuration, kIgnoresMagnitude, kIgnoresArea, EffectSetting::unk00, unk0C, unk1C, a_other, a_baseEffect, a_magnitude, a_area, a_duration, a_conditions, a_bit, empty: GUESS(low)
// EffectSetting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without its bases
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: only the flag word the effect tests is named.
class EffectSetting
{
public:
    struct EffectSettingData
    {
        enum : std::uint32_t
        {
            kIgnoresDuration = 9,
            kIgnoresMagnitude = 10,
            kIgnoresArea = 11,
        };

        // Whether one bit of the flag word is set, by bit index.
        bool HasFlagBit(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

        std::uint32_t flags;  // 00
    };

    std::uint64_t unk00[13];  // 00
    EffectSettingData data;   // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

class TESCondition
{
public:
    TESCondition();
    ~TESCondition();

    void Copy(const TESCondition* a_src, void* a_owner);

    void* head;  // 00
};

class Effect
{
public:
    struct EffectItem
    {
        float magnitude = 0.0f;      // 0
        std::uint32_t area = 0;      // 4
        std::uint32_t duration = 0;  // 8
    };

    // Sets the base effect and zero values, pricing the effect after each step.
    void Initialize(EffectSetting* a_baseEffect)
    {
        baseEffect = a_baseEffect;
        SetCost();
        effectItem.area = 0;
        effectItem.duration = 0;
        effectItem.magnitude = 0.0f;
        SetCost();
    }

    Effect(const Effect& a_other);  // compared: 0x148150

    // Takes over another effect's base effect, values and conditions, pricing this one after each step.
    void Copy(const Effect* a_other)
    {
        SetBaseEffect(a_other->baseEffect);
        SetMagnitude(a_other->GetMagnitude());
        SetArea(a_other->GetArea());
        SetDuration(a_other->GetDuration());
        SetConditions(&a_other->conditions);
        SetCost();
    }

    // Recomputes the cost from the base effect and the values it uses.
    void SetCost();

    // The magnitude, or zero when the base effect ignores it.
    float GetMagnitude() const
    {
        if (baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresMagnitude)) {
            return 0.0f;
        }
        return effectItem.magnitude;
    }

    // The area, or zero when the base effect ignores it.
    std::uint32_t GetArea() const
    {
        if (baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresArea)) {
            return 0;
        }
        return effectItem.area;
    }

    // The duration, or zero when the base effect ignores it.
    std::uint32_t GetDuration() const
    {
        if (baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresDuration)) {
            return 0;
        }
        return effectItem.duration;
    }

    // Replaces the base effect and recomputes the cost that depends on it.
    void SetBaseEffect(EffectSetting* a_baseEffect)
    {
        baseEffect = a_baseEffect;
        SetCost();
    }

    // Stores a non-negative magnitude the base effect uses and reprices the effect.
    bool SetMagnitude(float a_magnitude)
    {
        if (!baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresMagnitude) && a_magnitude >= 0.0f) {
            effectItem.magnitude = a_magnitude;
            SetCost();
            return true;
        }
        return false;
    }

    // Stores a non-negative area the base effect uses and reprices the effect.
    bool SetArea(std::int32_t a_area)
    {
        if (!baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresArea) && a_area >= 0) {
            effectItem.area = a_area;
            SetCost();
            return true;
        }
        return false;
    }

    // Stores a non-negative duration the base effect uses and reprices the effect.
    bool SetDuration(std::int32_t a_duration)
    {
        if (!baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresDuration) && a_duration >= 0) {
            effectItem.duration = a_duration;
            SetCost();
            return true;
        }
        return false;
    }

    // Copies the given conditions, or clears them when there are none.
    void SetConditions(const TESCondition* a_conditions)
    {
        if (a_conditions) {
            conditions.Copy(a_conditions, nullptr);
        } else {
            TESCondition empty;
            conditions.Copy(&empty, nullptr);
        }
    }

    EffectItem effectItem;                // 00
    std::uint32_t unk0C;                  // 0C
    EffectSetting* baseEffect = nullptr;  // 10
    float cost = 0.0f;                    // 18
    std::uint32_t unk1C;                  // 1C
    TESCondition conditions;              // 20
};
static_assert(sizeof(Effect) == 0x28, "Effect size");
