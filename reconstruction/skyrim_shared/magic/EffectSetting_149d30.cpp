// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; through TESForm_2636c0.h, sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; member names and layout after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x149d30 EffectSetting::EffectSetting
// CI hash: 0x149d30 ??0EffectSetting@@QEAA@XZ
// Adapted bodies: none
#include "EffectSetting_149d30.h"

// The form type of a magic effect.
constexpr FormType kMagicEffectFormType = static_cast<FormType>(0x12);

static_assert(offsetof(EffectSetting, filterValidationFunction) == 0x58, "filterValidationFunction offset");
static_assert(offsetof(EffectSetting, data) == 0x68, "data offset");
static_assert(offsetof(EffectSetting, counterEffects) == 0x158, "counterEffects offset");
static_assert(offsetof(EffectSetting, effectSounds) == 0x168, "effectSounds offset");
static_assert(offsetof(EffectSetting, magicItemDescription) == 0x180, "magicItemDescription offset");
static_assert(offsetof(EffectSetting, effectLoadedCount) == 0x188, "effectLoadedCount offset");
static_assert(offsetof(EffectSetting, conditions) == 0x190, "conditions offset");

// Builds an empty magic effect: no filter, default record data, no counter effects, sounds or conditions.
EffectSetting::EffectSetting() :
    filterValidationFunction(nullptr),
    filterValidationItem(nullptr),
    effectLoadedCount(0),
    associatedItemLoadedCount(0)
{
    formType = kMagicEffectFormType;
}
