// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the default values, the form type and the offsets follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2653b0 BGSProjectile::BGSProjectile
// CI hash: 0x2653b0 ??0BGSProjectile@@QEAA@XZ
// Adapted bodies: BGSProjectile::BGSProjectile from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_9_f4.cpp:303 (CC0-1.0)
// kProjectileFormType: GUESS(low)
#include "BGSProjectile_2653b0.h"

// Builds a projectile form with the default data.
BGSProjectile::BGSProjectile()
{
    constexpr std::uint8_t kProjectileFormType = 0x32;

    formType = kProjectileFormType;
    InitializeData();
}
