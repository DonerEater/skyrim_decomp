// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7f5090 MissileProjectile_7f5090::UpdateFlags
// Adapted bodies: none.
#include "MissileProjectile_7f5090.h"

// Derives the projectile's state bits from its base object.
void MissileProjectile_7f5090::UpdateFlags()
{
    const std::int32_t mode = g_settings_31a5720->mode20;
    const bool first = base->Function266500();
    const bool second = mode == 4 ? false : static_cast<bool>(base->flags80 & 1);
    const float value = static_cast<bool>((base->flags80 >> 17) & 1) ? 1.0f : base->value84;
    const bool positive = value > 0.0f;
    SetFlag(0x10, first);
    SetFlag(0x1, second);
    SetFlag(0x8, second);
    SetFlag(0x20, first && second);
    SetFlag(0x2, !first && second);
    SetFlag(0x40, positive && !second);
    SetFlag(0x8000, !second);
    SetFlag(0x2000, second);
}
