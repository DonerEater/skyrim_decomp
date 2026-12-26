// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through MagicItem_151780.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c66f0 DispelAppropriateEffectsVisitor::Accept
#include "DispelAppropriateEffectsVisitor_5c66f0.h"

namespace
{
    // The two spell types that can be dispelled.
    // kSpell, kScroll: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    constexpr std::uint32_t kSpell = 0;
    constexpr std::uint32_t kScroll = 13;
}

// Dispels a_effect when it comes from a spell or a scroll that costs no more than the dispel's scaled magnitude.
// Always asks for the next effect.
std::uint32_t DispelAppropriateEffectsVisitor::Accept(TargetEffect* a_effect)
{
    if (a_effect && a_effect != dispelEffect) {
        MagicItem* spell = a_effect->spell;
        if (spell->GetSpellType() == kSpell || spell->GetSpellType() == kScroll) {
            const float magnitudeMult = g_magicDispelMagnitudeMult20ab468;
            const float cost = spell->CalculateCost(caster);
            if (!(cost > dispelEffect->Function5bb0a0() * magnitudeMult)) {
                a_effect->Dispel(false);
            }
        }
    }
    return 1;
}
