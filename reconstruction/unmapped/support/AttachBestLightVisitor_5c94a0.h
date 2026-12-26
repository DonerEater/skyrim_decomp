// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim/magic/ActiveEffect_5bb090.h and unmapped/support/LightEffect_5c9750.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// AttachBestLightVisitor_5c94a0::Function5c94a0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// AttachBestLightVisitor_5c94a0: STANDIN GUESS(low); partial view of LightEffect::AttachBestLightVisitor, a class the image's type information names, only what the code uses is declared
// EffectView_5c94a0: STANDIN GUESS(low); partial view of ActiveEffect, only what the code uses is declared
// SettingView_5c94a0: STANDIN GUESS(low); partial view of EffectSetting, only what the code uses is declared
// GetMagnitude, bestEffect, flags, type, a_effect, light, unk00, unk08, Unk_00, kLightType_5c94a0, kBlockedBit_5c94a0, IsBlocked: GUESS(low)
// ActiveEffect, ActiveEffect::GetBaseObject: from skyrim/magic/ActiveEffect_5bb090.h, labelled there
// LightEffect, LightEffect::AddLightToWorld: from unmapped/support/LightEffect_5c9750.h, labelled there
#pragma once

#include "../../skyrim/magic/ActiveEffect_5bb090.h"
#include "LightEffect_5c9750.h"

#include <cstdint>

// The base-effect type that is handled, and the effect flag bit that rules an effect out.
constexpr std::int32_t  kLightType_5c94a0   = 12;
constexpr std::uint32_t kBlockedBit_5c94a0 = 18;

// What the code uses of a base effect: its type number.
struct SettingView_5c94a0
{
    std::uint64_t unk00[24];  // 00
    std::int32_t  type;       // C0
};

// What the code uses of an active effect: its flags and magnitude.
struct EffectView_5c94a0
{
    float GetMagnitude() const;  // Not reconstructed here; guess: the magnitude of the effect

    // Tells whether the flag that rules the effect out is set.
    bool IsBlocked() const
    {
        return (flags >> kBlockedBit_5c94a0) & 1;
    }

    std::uint32_t unk00[31];  // 00
    std::uint32_t flags;      // 7C
};

// Partial view of the visitor: it keeps the light effect with the best magnitude seen so far.
class AttachBestLightVisitor_5c94a0
{
public:
    virtual void Unk_00();  // 00
    // For a light effect that is not ruled out: adds it to the world when the kept one is at least as strong; otherwise adds the
    // kept one, if any, and keeps the new one. Returns 1.
    virtual std::uint32_t Function5c94a0(ActiveEffect* a_effect);  // 01

    std::uint64_t unk08;       // 08
    LightEffect*  bestEffect;  // 10
};
