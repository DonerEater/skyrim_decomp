// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// 0x5bf5c0 ActorMagicCaster_5bf5c0::RecheckCurrentSpell
// Adapted bodies: none.
#include "ActorMagicCaster_5bf5c0.h"

// Re-check the current spell; report a failed check, or interrupt the cast when the source or caster no longer allows it.
void ActorMagicCaster_5bf5c0::RecheckCurrentSpell()
{
    MagicItem_5bf5c0* spell = currentSpell;
    if (!spell) {
        ClearCurrentSpell_5cd6b0();
        return;
    }
    std::uint32_t reason = 0;
    if (CheckCast(spell, IsDualCasting(), nullptr, &reason, false)) {
        const std::int32_t source = castSource;
        Actor_5bf5c0* actor = GetCasterActor();
        if (source == 3 || source == 4) {
            InterruptCast(true);
            return;
        }
        const std::uint32_t kind = g_unk_20b4858[source].kind;
        if (kind == 0x174 || !CanKeepCasting_5c2bf0(actor, kind)) {
            InterruptCast(true);
        }
    } else {
        HandleCastFailure_5c0760(reason);
    }
}
