// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// MissileProjectile_7f5090, UpdateFlags, SetFlag, ProjectileBase_7f5090, Function266500, Settings_7f5090, g_settings_31a5720, base, flags1D4, flags80, value84, mode20, unk00, unk48, a_mask, a_set: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The base object the projectile was made from.
struct ProjectileBase_7f5090
{
    bool Function266500();

    std::uint8_t unk00[0x80];
    std::uint32_t flags80;  // 80
    float value84;          // 84
};

struct Settings_7f5090
{
    std::uint8_t unk00[0x20];
    std::int32_t mode20;  // 20
};

extern Settings_7f5090* g_settings_31a5720;

struct MissileProjectile_7f5090
{
    void UpdateFlags();

    // Sets or clears the given bits of the state word.
    void SetFlag(std::uint32_t a_mask, bool a_set)
    {
        if (a_set) {
            flags1D4 |= a_mask;
        } else {
            flags1D4 &= ~a_mask;
        }
    }

    std::uint8_t unk00[0x40];
    ProjectileBase_7f5090* base;  // 40
    std::uint8_t unk48[0x18C];
    std::uint32_t flags1D4;       // 1D4
};
static_assert(offsetof(MissileProjectile_7f5090, base) == 0x40, "base object offset");
static_assert(offsetof(MissileProjectile_7f5090, flags1D4) == 0x1D4, "state word offset");
