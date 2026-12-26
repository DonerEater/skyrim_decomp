// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor6c6ae0::magicCasters, MagicCaster6c6ae0::currentSpell, MagicCaster6c6ae0::InterruptCast, a_refund: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; members of Actor and MagicCaster
// Actor6c6ae0, MagicCaster6c6ae0: GUESS(low) STANDIN; views of Actor and MagicCaster
// Actor6c6ae0::ChangeValue6c6ae0, Actor6c6ae0::unk100, MagicCaster6c6ae0::unk00, a_valueId, a_before, a_change, caster, kUsedUp6c6ae0, kCasterCount6c6ae0: GUESS(low)
// MagicItem, MagicSystem: declared in skyrim/magic/MagicCaster_5ceea0.h
// Actor_6c6590: declared in skyrim_shared/actors/Actor_6c6590.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/magic/MagicCaster_5ceea0.h"
#include "Actor_6c6590.h"

constexpr float         kUsedUp6c6ae0 = 0.0001f;  // a value at or below this counts as used up
constexpr std::uint32_t kCasterCount6c6ae0 = 4;   // how many casters an actor has

// Partial view of a magic caster.
class MagicCaster6c6ae0
{
public:
    void InterruptCast(bool a_refund);  // callee at 0x5caae0

    std::uint8_t unk00[0x28];   // 00
    MagicItem*   currentSpell;  // 28
};
static_assert(offsetof(MagicCaster6c6ae0, currentSpell) == 0x28, "currentSpell offset");

// Partial view of an actor, continued with its casters.
class Actor6c6ae0 : public Actor_6c6590
{
public:
    void ChangeValue6c6ae0(std::int32_t a_valueId, float a_before, float a_change);  // compared: 0x6c6ae0

    std::uint8_t       unk100[0x1A8 - 0x100];             // 100
    MagicCaster6c6ae0* magicCasters[kCasterCount6c6ae0];  // 1A8
};
static_assert(offsetof(Actor6c6ae0, magicCasters) == 0x1A8, "magicCasters offset");
