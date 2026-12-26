// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x1598ef0 (bsinput/BSWin32SystemUtility_1598ef0); names as labelled below.
// Adapted bodies: only in the .cpp; this header defines no compared function.
// SPDX-License-Identifier: CC0-1.0
// Function1544f0, Owner1544f0: GUESS(low) STANDIN
// BSFixedStringCI: from unmapped/support/FreeFunction_549640.h, labelled there
// weaponSpeedMult, leftWeaponSpeedMult, speed, turnDelta, direction: GUESS(low); after the texts the constructor at 0x224be0 gives them
// QWeaponSpeedMult, QLeftWeaponSpeedMult, QSpeed, QTurnDelta, QDirection: GUESS(low)
// unk000, unk378, unk520: GUESS(low)
#pragma once
#include <cstddef>

#include "../unmapped/support/FreeFunction_549640.h"
#include "BSWin32SystemUtility_1598ef0.h"

class Owner1544f0
{
public:
    Owner1544f0();
    ~Owner1544f0();

    // Returns the process-wide table of names, built on first use.
    static Owner1544f0* Function1544f0();

    // The names of animation variables. Guess from the places its readers use: names from the first byte to the last,
    // which leaves no room for virtual functions.
    const BSFixedStringCI& QWeaponSpeedMult() const { return weaponSpeedMult; }
    const BSFixedStringCI& QLeftWeaponSpeedMult() const { return leftWeaponSpeedMult; }
    const BSFixedStringCI& QSpeed() const { return speed; }
    const BSFixedStringCI& QTurnDelta() const { return turnDelta; }
    const BSFixedStringCI& QDirection() const { return direction; }

    BSFixedStringCI unk000[0x6D];         // 000
    BSFixedStringCI weaponSpeedMult;      // 368
    BSFixedStringCI leftWeaponSpeedMult;  // 370
    BSFixedStringCI unk378[0x32];         // 378
    BSFixedStringCI speed;                // 508
    BSFixedStringCI turnDelta;            // 510
    BSFixedStringCI direction;            // 518
    BSFixedStringCI unk520[0x1A];         // 520
};
static_assert(sizeof(Owner1544f0) == 0x5F0, "Owner1544f0 size");
static_assert(offsetof(Owner1544f0, weaponSpeedMult) == 0x368, "Owner1544f0::weaponSpeedMult offset");
static_assert(offsetof(Owner1544f0, speed) == 0x508, "Owner1544f0::speed offset");
