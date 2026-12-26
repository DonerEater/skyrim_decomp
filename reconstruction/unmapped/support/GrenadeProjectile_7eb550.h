// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GrenadeProjectile: EXE_RTTI STANDIN
// GrenadeContacts7eb550: GUESS(low) STANDIN
// unk00, unk01, a_size, a_memory, unk08, unk20, contacts, unk1E8, kGrenade: GUESS(low)
#pragma once

#include "bscore/BSTArray_ce0cb0.h"
#include "bscore/MemoryManager.h"
#include "unmapped/support/Projectile_7fa360.h"

#include <cstddef>
#include <cstdint>

// guess: what the grenade touched.
struct GrenadeContacts7eb550
{
    GrenadeContacts7eb550() :
        unk00(true),
        unk01(true)
    {
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete(void* a_memory, std::size_t a_size);

    bool unk00;                    // 00
    bool unk01;                    // 01
    BSTArray_ce0cb0<void*> unk08;  // 08
    BSTArray_ce0cb0<void*> unk20;  // 20
};

class GrenadeProjectile : public Projectile_7fa360
{
public:
    static const std::uint8_t kGrenade = 0x41;

    GrenadeProjectile();
    ~GrenadeProjectile() override;

    GrenadeContacts7eb550* contacts;  // 1E0
    bool unk1E8;                      // 1E8
};
