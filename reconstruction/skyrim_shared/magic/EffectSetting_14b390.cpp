// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/magic/EffectSetting.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14b390 EffectSetting_14b390::MatchesFilter
// Adapted bodies: none.
#include "EffectSetting_14b390.h"

// No filter matches everything. Otherwise the filter's own test, its flags, the excluded
// flags, its skill (when set), its casting type and its delivery must all agree.
bool EffectSetting_14b390::MatchesFilter(const EffectSetting* a_filter, bool a_anyFlag,
                                         std::uint32_t a_excludedFlags)
{
    if (!a_filter) {
        return true;
    }
    // The shared header stores the filter's test as an untyped pointer.
    const FilterValidation_14b390 validate =
        reinterpret_cast<FilterValidation_14b390>(a_filter->filterValidationFunction);
    if (validate && !validate(this, a_filter->filterValidationItem)) {
        return false;
    }
    if (a_filter->data.flags &&
        !(a_anyFlag ? HasAnyFlag(a_filter->data.flags) : HasAllFlags(a_filter->data.flags))) {
        return false;
    }
    if (a_excludedFlags && HasAllFlags(a_excludedFlags)) {
        return false;
    }
    if (a_filter->data.associatedSkill != 0xFFFFFFFFu && data.associatedSkill != a_filter->data.associatedSkill) {
        return false;
    }
    return data.castingType == a_filter->data.castingType && data.delivery == a_filter->data.delivery;
}
