// Source exposure: mixed (the executable's run-time type information; one CrashLogger PDB name; community declarations; a sibling body named in ActiveEffect_5bada0.h, found by the origin check after drafting; the pinned image listing; through ForEachResult.h and Effect_153790.h, community declarations; through ActiveEffect_5bada0.h, community declarations, CrashLogger PDB names and sibling sources; through SpellItem_155380.h, community declarations and an anonymous Fallout 4 sibling)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsSpellTypeTargetFunctor: EXE_RTTI
// MagicTarget, MagicTarget::ForEachActiveEffectVisitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::ForEachActiveEffectVisitor::Accept, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the functor overrides it: the image has 0x5d4520 in the second slot of its table, and the CrashLogger PDB (59818@2026.10.24) calls that function Visit
// kDispelledBit: GUESS(low); the bit number of the community flag ActiveEffect::Flag::kDispelled
// IsSpellTypeTargetFunctor::spellType, ::found: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ForEachResult.h"
#include "bsscript/ActiveEffect_5bada0.h"

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor();                                          // 00
        virtual BSContainer::ForEachResult Accept(ActiveEffect* a_effect) = 0;  // 01
    };
};

// Looks for an effect that is not dispelled and whose spell is of one type.
class IsSpellTypeTargetFunctor : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // 01

    MagicSystem::SpellType spellType;  // 08
    bool found;                        // 0C
};
static_assert(offsetof(IsSpellTypeTargetFunctor, found) == 0x0C, "IsSpellTypeTargetFunctor::found offset");
