// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c6cb0 Function6c6cb0
// Adapted bodies: none.
#include "FreeFunction_6c6cb0.h"

// Interrupt concentration casts and clear damage modifiers on depletion, or visit active effects on negative delta.
void Function6c6cb0(Actor_6c6cb0* actor, std::uint32_t valueIndex, float prevValue, float delta)
{
    if (prevValue > 0.0f && prevValue + delta <= 0.0f) {
        for (int i = 0; i < 4; ++i) {
            Caster_6c6cb0* caster = actor->casters[i];
            if (caster && caster->currentSpell && caster->currentSpell->GetCastingType() == 2 &&
                CheckSpellFlag_6c6cb0(caster->currentSpell, 0x3F)) {
                caster->InterruptCast(false);
            }
        }
        actor->valueOwner.ModValue(2, valueIndex, -GetValueModifier_6c6cb0(actor, 2, valueIndex));
        UpdateState_6c6cb0(actor, 0);
    } else if (delta < 0.0f) {
        EffectVisitor_6c6cb0 visitor;
        actor->magicTarget.VisitEffects(visitor);
    }
}
