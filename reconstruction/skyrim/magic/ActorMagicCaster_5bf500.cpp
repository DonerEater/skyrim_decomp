// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5bf500 ActorMagicCaster_5bf500::UpdateCasting
// Adapted bodies: none.
#include "ActorMagicCaster_5bf500.h"

// Release the cast without a spell; otherwise finish it unless the actor can keep casting.
void ActorMagicCaster_5bf500::UpdateCasting()
{
    if (!spell) {
        Release_5cd6b0();
        return;
    }
    // NOTE: original: the spell is tested again after the outside call, but not once this test has failed.
    if (actor && actor->Check_6d9250() && spell && spell->GetSpellKind() == kKeepCastingKind_5bf500) {
        return;
    }
    if (spell->GetCastKind() != kSkipSourceKind_5bf500) {
        const std::int32_t castSource = source;
        CasterActor_5bf500* caster = GetCasterActor();
        if (castSource != kSourceWithoutRow3_5bf500 && castSource != kSourceWithoutRow4_5bf500) {
            const std::uint32_t value = g_unk_20b4850[castSource].value;
            if (value != kNoSourceValue_5bf500 && caster->CanCast_5c2bf0(value)) {
                return;
            }
        }
    }
    Finish_5cdc00();
}
