// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7eb550 GrenadeProjectile::GrenadeProjectile
// CI hash: 0x7eb550 ??0GrenadeProjectile@@QEAA@XZ
#include "GrenadeProjectile_7eb550.h"

// guess: makes a grenade that touched nothing yet.
GrenadeProjectile::GrenadeProjectile() :
    unk1E8(false)
{
    formType = kGrenade;
    contacts = new GrenadeContacts7eb550;
}
