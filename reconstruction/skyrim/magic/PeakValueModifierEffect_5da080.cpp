// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5da080 PeakValueModifierEffect::OnRemove
// CI hash: 0x5da080 ?OnRemove@PeakValueModifierEffect@@UEAAXXZ
#include "PeakValueModifierEffect_5da080.h"

// Hands the peak on to the next effect of the chain, or takes this effect out of the chain it is in.
void PeakValueModifierEffect::OnRemove()
{
    if (IsPeakHolder()) {
        flags &= ~(1U << kPeakHolderBit);
        if (next) {
            next->flags |= 1U << kPeakHolderBit;
            next->ActiveEffect::Update(0.0f);
            next = nullptr;
        }
    } else if (target) {
        PeakValueModifierEffect* relative = nullptr;
        for (const BSSimpleList<ActiveEffect*>* node = target->GetActiveEffectList(); !relative && node && node->item; node = node->next) {
            if (node->item->GetBaseObject()->archetype == EffectSetting::Archetype::kPeakValueModifier) {
                PeakValueModifierEffect* const effect = static_cast<PeakValueModifierEffect*>(node->item);
                if (effect->next == this || (effect->IsPeakHolder() && Function5da3a0(effect))) {
                    relative = effect;
                }
            }
        }

        while (relative) {
            if (relative->next == this) {
                relative->next = next;
                next = nullptr;
                break;
            }
            relative = relative->next;
        }
    }
}
