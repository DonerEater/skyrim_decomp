// Source exposure: mixed (the pinned image listing; run-time type information of the image; declarations of bscore/AutoMemContext.h and skyrim/magic/ValueModifierEffect_5e6dd0.h, labelled there; CrashLogger PDB names; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// DemoralizeEffect, TurnUndeadEffect, RallyEffect, CalmEffect, FrenzyEffect, BanishEffect: EXE_RTTI; the classes of the virtual tables
// EffectArchetypes, ArchetypeID, kCalm, kDemoralize, kFrenzy, kTurnUndead, kRally, kBanish: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/E/EffectArchetypes.h
// ValueModifierEffect::ValueModifierEffect: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0x5e6dd0
// Function5e5380, a_target, a_item, a_effect, result: GUESS(low)
// ValueModifierEffect, ActiveEffect, MagicTarget, MagicItem, Effect, EffectSetting, baseEffect: from skyrim/magic/ValueModifierEffect_5e6dd0.h, labelled there
// EffectSettingArchetypeView, archetype: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/E/EffectSetting.h; a partial view, the EffectSetting of ValueModifierEffect_5e6dd0.h declares no archetype
// EffectSettingArchetypeView::unk00: GUESS(low); the bytes before the archetype, not used here
// context, AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim/magic/ValueModifierEffect_5e6dd0.h"

namespace EffectArchetypes
{
    // The kinds of effect that this function has a class for.
    enum class ArchetypeID : std::int32_t
    {
        kCalm = 6,
        kDemoralize = 7,
        kFrenzy = 8,
        kTurnUndead = 24,
        kRally = 38,
        kBanish = 42
    };
}

// A partial view of an effect's setting, up to its archetype.
struct EffectSettingArchetypeView
{
    std::uint8_t unk00[0xC0];                 // 00
    EffectArchetypes::ArchetypeID archetype;  // C0
};
static_assert(offsetof(EffectSettingArchetypeView, archetype) == 0xC0, "the value the function selects by");

class DemoralizeEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~DemoralizeEffect() override;
};

class TurnUndeadEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~TurnUndeadEffect() override;
};

class RallyEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~RallyEffect() override;
};

class CalmEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~CalmEffect() override;
};

class FrenzyEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~FrenzyEffect() override;
};

class BanishEffect : public ValueModifierEffect
{
public:
    using ValueModifierEffect::ValueModifierEffect;
    ~BanishEffect() override;
};

ValueModifierEffect* Function5e5380(MagicTarget* a_target, MagicItem* a_item, Effect* a_effect);
