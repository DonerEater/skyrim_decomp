// Source exposure: mixed (community declarations; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, Effect::baseEffect, EffectSetting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect::Function1489c0, Effect::unk00, EffectSetting::unk00, EffectSetting::effectFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class EffectSetting
{
public:
    std::uint8_t unk00[0x68];  // 00
    std::uint32_t effectFlags;  // 68
};
static_assert(offsetof(EffectSetting, effectFlags) == 0x68, "EffectSetting::effectFlags offset");

struct Effect
{
    bool Function1489c0();  // 0x1489c0; some units on main have a placeholder class here

    std::uint8_t unk00[0x10];   // 00
    EffectSetting* baseEffect;  // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");
