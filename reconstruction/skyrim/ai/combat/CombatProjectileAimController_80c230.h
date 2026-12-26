// Source exposure: mixed (CrashLogger layout names; community declaration of NiPoint3; the pinned image listing; the FNV and Fallout 3 sibling lines below come from the origin check, their files were not opened).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatProjectileAimController, AITimer, aiTimer, flags, timer: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local copy, no body adapted
// Function80c230, AimFlags_80c230, Set, bits, a_bits, a_on, point, delta, gUnk324430c: GUESS(low); member roles inferred from the listing offsets
// Adapted bodies: none known. The origin check reports NiPoint3::operator+ as similar to
// CommonLibSSE-NG (b93280e, src/RE/N/NiPoint3.cpp:28, MIT); that file was not opened while
// drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h resembles NiPoint3::operator+ and NiPoint3::operator= (named by the project's origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>

// A three-component vector with member-wise assignment and addition.
struct NiPoint3
{
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator+(const NiPoint3& a_rhs) const
    {
        return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z);
    }

    float x;
    float y;
    float z;
};

struct AITimer
{
    AITimer(float a_aiTimer, float a_timer) : aiTimer(a_aiTimer), timer(a_timer) {}

    float aiTimer;
    float timer;
};

// The state bits of an aim controller. The CrashLogger layout of CombatAimController has a flag set type here too.
struct AimFlags_80c230
{
    // Switches the given bits on or off.
    void Set(std::uint32_t a_bits, bool a_on)
    {
        if (a_on) {
            bits |= a_bits;
        } else {
            bits &= ~a_bits;
        }
    }

    // The operators serve CombatBehaviorContextRanged_55dba0.h, which sets and clears single bits.
    AimFlags_80c230& operator|=(std::uint32_t a_bits)
    {
        bits |= a_bits;
        return *this;
    }

    AimFlags_80c230& operator&=(std::uint32_t a_bits)
    {
        bits &= a_bits;
        return *this;
    }

    std::uint32_t bits;  // 00
};

extern float gUnk324430c;  // global float read by the timer reset

class CombatProjectileAimController
{
public:
    void Function80c230();  // compared: 0x80c230

    std::uint8_t unk00[0x18];     // 00
    NiPoint3 point;               // 18
    std::uint8_t unk24[0x18];     // 24
    AimFlags_80c230 flags;        // 3C
    AITimer timer;                // 40
    std::uint8_t unk48[0x44];     // 48
    NiPoint3 delta;               // 8C
    std::uint8_t unk98[0x38];     // 98
};
static_assert(offsetof(CombatProjectileAimController, point) == 0x18, "point offset");
static_assert(offsetof(CombatProjectileAimController, flags) == 0x3C, "flags offset");
static_assert(offsetof(CombatProjectileAimController, timer) == 0x40, "timer offset");
static_assert(offsetof(CombatProjectileAimController, delta) == 0x8C, "delta offset");
static_assert(sizeof(CombatProjectileAimController) == 0xD0, "CombatProjectileAimController size");
