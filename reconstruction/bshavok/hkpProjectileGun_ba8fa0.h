// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpProjectileGun: STANDIN EXE_RTTI; the function is in no table, and that it belongs to this class is a guess: slot 0xA of the class calls the functions next to it, which work on the same array
// hkpGunProjectile: STANDIN EXE_RTTI; that the array holds this class is a guess
// hkpProjectileGun::Functionba8fa0, unk10, unk48, flags, kFlag01, i, projectile: GUESS(low)
// hkArray: from bshavok/hkArray.h, labelled there; hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
// Declared again: the class in hkpProjectileGun_ba8c30.h does not give the array an element type.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkReferencedObject.h"

// An object that the gun has fired.
class hkpGunProjectile : public hkReferencedObject
{
public:
    // The meaning of the bit is not known; a function next to this one drops the projectiles that have it.
    enum : std::uint8_t
    {
        kFlag01 = 0x01
    };

    std::uint64_t unk10;  // 10, its contact listener base
    std::uint8_t  flags;  // 18
};
static_assert(offsetof(hkpGunProjectile, flags) == 0x18, "flags offset");

// A partial view of the gun, straight on hkReferencedObject: only its array of projectiles.
class hkpProjectileGun : public hkReferencedObject
{
public:
    hkpGunProjectile* Functionba8fa0() const;

    std::uint8_t               unk10[0x38];  // 10
    hkArray<hkpGunProjectile*> unk48;        // 48
};
static_assert(offsetof(hkpProjectileGun, unk48) == 0x48, "unk48 offset");
static_assert(sizeof(hkpProjectileGun) == 0x58, "hkpProjectileGun size");
