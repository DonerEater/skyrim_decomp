// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_2_o2.cpp:1286 resembles BarrierProjectile::BarrierProjectile (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7deb30 BarrierProjectile::Constructor
// CI hash: 0x7deb30 ??0BarrierProjectile@@QEAA@PEAXH@Z
// Adapted bodies: none
#include "BarrierProjectile_7deb30.h"

// kBarrierProjectileFormType: GUESS(low); the form type value the compared constructor stores
constexpr FormType kBarrierProjectileFormType = static_cast<FormType>(0x45);

// Makes a barrier projectile: the base class gets a_arg, and the width is a_width times a global scale.
BarrierProjectile::BarrierProjectile(void* a_arg, std::int32_t a_width)
    : Projectile(a_arg), width(static_cast<float>(a_width) * g_barrierWidthScale), collisionData()
{
    formType = kBarrierProjectileFormType;
}
