// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/magic/EffectSetting.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// EffectSetting, EffectSettingData, filterValidationFunction, filterValidationItem, data, flags, associatedSkill, castingType, delivery: declared in the included skyrim_shared/magic/EffectSetting.h, which carries the labels
// EffectSetting_14b390, MatchesFilter, FilterValidation_14b390, HasAnyFlag, HasAllFlags, a_flags, a_effect, a_item, a_filter, a_anyFlag, a_excludedFlags: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/magic/EffectSetting.h"

// The extra test a filter may carry, called with the candidate effect and the filter's item.
using FilterValidation_14b390 = bool (*)(EffectSetting* a_effect, void* a_item);

// The shared EffectSetting with the filter test.
class EffectSetting_14b390 : public EffectSetting
{
public:
    // guess: tests this effect against a filter effect whose set fields must agree.
    bool MatchesFilter(const EffectSetting* a_filter, bool a_anyFlag, std::uint32_t a_excludedFlags);

    bool HasAnyFlag(std::uint32_t a_flags) const { return (data.flags & a_flags) != 0; }
    bool HasAllFlags(std::uint32_t a_flags) const { return (data.flags & a_flags) == a_flags; }
};
static_assert(offsetof(EffectSetting, filterValidationFunction) == 0x58, "filterValidationFunction offset");
static_assert(offsetof(EffectSetting, data) == 0x68, "data offset");
static_assert(offsetof(EffectSettingData, associatedSkill) == 0x10, "associatedSkill offset");
static_assert(offsetof(EffectSettingData, castingType) == 0x70, "castingType offset");
static_assert(offsetof(EffectSettingData, delivery) == 0x74, "delivery offset");
