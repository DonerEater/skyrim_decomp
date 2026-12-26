// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations and the public Fallout 4 sibling (the function name only) through the included PeakValueModifierEffect_5da080.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5da420 PeakValueModifierEffect::FindListPosition
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_f2.cpp:131 resembles FindListPosition (found by the self-review after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "PeakValueModifierEffect_5da420.h"

#include <cmath>

// Links this effect into the chain of peak effects on its target: behind the
// weakest effect that is still stronger than this one, or as the new holder.
void PeakValueModifierEffect::FindListPosition()
{
    if (!target) {
        return;
    }
    PeakValueModifierEffect* previous = nullptr;
    PeakValueModifierEffect* holder = nullptr;
    for (const BSSimpleList<ActiveEffect*>* node = target->GetActiveEffectList(); node && node->item; node = node->next) {
        PeakValueModifierEffect* const effect = node->item->GetBaseObject()->archetype == EffectSetting::Archetype::kPeakValueModifier
            ? static_cast<PeakValueModifierEffect*>(node->item)
            : nullptr;
        if (Function5da3a0(effect)) {
            const float magnitude = std::fabs(effect->GetMagnitude());
            if (magnitude > std::fabs(GetMagnitude()) && (!previous || magnitude < std::fabs(previous->GetMagnitude()))) {
                previous = effect;
            }
            if (effect->IsPeakHolder()) {
                holder = effect;
            }
        }
    }
    if (previous) {
        PeakValueModifierEffect* const following = previous->next;
        previous->next = this;
        next = following;
    } else {
        flags |= 1U << kPeakHolderBit;
        if (holder) {
            holder->flags &= ~(1U << kPeakHolderBit);
            holder->ActiveEffect::Update(0.0f);
            next = holder;
        }
    }
}
