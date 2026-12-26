// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: ResetExpirationTimer drafted from the pinned image listing before the cited sibling bodies were read.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_6_o2.cpp:763
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist_h_unit.cpp:935
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial view of FlameProjectile; its members sit 8 bytes later than in the community base layout.
// FlameProjectile, FlameProjectile::expirationTimer, FlameProjectile::UpdateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FlameProjectile::ResetExpirationTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); both cited bodies have this name; the older New Vegas one empties the list and calls a function as here, the Fallout 4 one only resets the timer and the flag
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>

#include "Projectile_7fa910.h"

class FlameProjectile : public Projectile
{
public:
    void UpdateImpl(float a_delta) override;  // AB

    void ResetExpirationTimer();  // compared: 0x7eaf20

    float expirationTimer;  // 1E0
};
static_assert(offsetof(FlameProjectile, expirationTimer) == 0x1E0, "FlameProjectile::expirationTimer offset");
