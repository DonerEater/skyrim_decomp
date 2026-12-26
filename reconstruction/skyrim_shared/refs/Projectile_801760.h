// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Projectile::Sync3DWithReference, Projectile::DoesArcReorientation and NiASin from the cited sibling files (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f2.cpp:57
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:7465
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc.cpp:1754
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMath.cpp:11 (MIT): NiASin, the same body
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_0_f2.cpp:47 resembles NiASin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Projectile, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// velocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build has the projectile's own members eight bytes later than the header
// Projectile::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sync3DWithReference: SYMBOLS(tesv-2013-map); listed there for this class, guess: that it is this function
// NiASin, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there in NiMath.h
// DoesArcReorientation, kArcReorientationBit, kHalfPi, unkA0, unk104: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiAVObject_193770.h"
#include "TESObjectREFR_180a90.h"

constexpr float kHalfPi = 1.5707964f;

// The arc sine of a value, or its nearest limit when the value is out of range.
inline float NiASin(float a_value)
{
    if (a_value > -1.0f) {
        if (a_value < 1.0f) {
            return asinf(a_value);
        } else {
            return kHalfPi;
        }
    } else {
        return -kHalfPi;
    }
}

// Partial view of a projectile in flight.
class Projectile : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kArcReorientationBit = 6;

    // Whether the projectile keeps pointing along its flight path.
    bool DoesArcReorientation() const { return (flags >> kArcReorientationBit) & 1; }

    void Sync3DWithReference(bool rotate, bool elevate, NiAVObject* node);  // compared: 0x801760

    std::uint64_t unkA0[11];   // 0A0
    NiPoint3      velocity;    // 0F8
    std::uint32_t unk104[52];  // 104
    std::uint32_t flags;       // 1D4
};
static_assert(offsetof(Projectile, velocity) == 0xF8, "Projectile::velocity offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
