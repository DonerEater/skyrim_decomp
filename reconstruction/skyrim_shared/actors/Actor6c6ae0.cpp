// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x6c6ae0 Actor6c6ae0::ChangeValue6c6ae0
// CI hash: 0x6c6ae0 ?ChangeValue6c6ae0@Actor6c6ae0@@QEAAXHMM@Z
// Adapted bodies: none.
#include "Actor6c6ae0.h"

// Applies a change to a value. When the change uses the value up, every concentration spell that is being cast is interrupted first.
void Actor6c6ae0::ChangeValue6c6ae0(std::int32_t a_valueId, float a_before, float a_change)
{
    if (a_before > 0.0f && a_before + a_change <= kUsedUp6c6ae0) {
        for (std::uint32_t i = 0; i < kCasterCount6c6ae0; ++i) {
            MagicCaster6c6ae0* caster = magicCasters[i];
            if (caster && caster->currentSpell && caster->currentSpell->GetCastingType() == MagicSystem::CastingType::kConcentration) {
                caster->InterruptCast(false);
            }
        }
    }
    sub_140622490(this, a_valueId, a_before, a_change);
}
