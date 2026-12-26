// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5c0760 ActorMagicCaster_5c0760::ReportCastFailure
// Adapted bodies: none.
#include "ActorMagicCaster_5c0760.h"

// Tells the player why a cast failed (sound, meter flash, notification), then ends the cast.
void ActorMagicCaster_5c0760::ReportCastFailure(std::int32_t a_reason)
{
    if (owner == g_playerCaster_31df300 && actor) {
        std::int32_t kind = actor->GetCastFailureKind();
        g_player_3230778->PlayFailureSound_754790(kind);
        if (a_reason == 1) {
            FlashMeter_98dbe0(0x19);
        } else if (a_reason == 8) {
            FlashMeter_98dbe0(0x26);
        }
        ShowNotification_991a30(GetCannotCastString_1537e0(a_reason), nullptr, true);
        if (kind == 12 && a_reason == 5) {
            PlayCue_987240(0x102);
        }
    }
    std::int32_t type = castType;
    ClearTarget_5c0760* caster = GetCaster();
    if (type != 3 && type != 4) {
        std::int32_t value = g_castTypes_20b4850[type].value;
        if (value != 0x174) {
            caster->ClearPendingCast_5c2bf0(value);
        }
    }
    FinishCast_5cd200(false);
    stateFlags &= ~3u;
}
