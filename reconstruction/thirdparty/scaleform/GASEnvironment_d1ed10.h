// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the clear-and-retag helper has the shape of this repository's merged GASValue::SetUndefined (thirdparty/scaleform/GFxSprite_d62970.h, marked MIT for its community declarations; the body followed here is original there); names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GASEnvironment, GASValue, GASValue::DropRefs: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Functiond1ed10, GASValue::SetTypeA, GASValue::type, GASValue::unk01, kTypeA, kFlag01, unk000, unk160, unk180, unk184, flags186, unk187: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A script value: a type tag and its data. Declared again here: the merged GASValue of GASEnvironment_d5ab70.h has the full size but no type
// tag, and the one of GFxSprite_d62970.h has the tag but not the full size.
class GASValue
{
public:
    // A type tag; a guess is that it stands for a value that is not set.
    static constexpr std::uint8_t kTypeA = 0xA;

    // Out of line; presumably gives back what the value refers to.
    void DropRefs();  // callee at 0xd0cd70, declared only

    // Drops the old contents and gives the value the type tag 0xA.
    void SetTypeA()
    {
        DropRefs();
        type = kTypeA;
    }

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x1F];  // 01
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// A partial view of the script environment. Declared again here: no merged GASEnvironment has the
// flags byte at 0x186 as a member.
class GASEnvironment
{
public:
    // The flag that goes with the value at 0x160 (its meaning is not known).
    static constexpr std::uint8_t kFlag01 = 0x01;

    // Resets the value at 0x160 and its flag.
    void Functiond1ed10();  // compared: 0xd1ed10

    std::uint8_t  unk000[0x160];  // 000
    GASValue      unk160;         // 160
    std::uint32_t unk180;         // 180
    std::uint16_t unk184;         // 184
    std::uint8_t  flags186;       // 186
    std::uint8_t  unk187[0x19];   // 187
};
static_assert(offsetof(GASEnvironment, unk160) == 0x160, "unk160 offset");
static_assert(offsetof(GASEnvironment, flags186) == 0x186, "flags186 offset");
static_assert(sizeof(GASEnvironment) == 0x1A0, "GASEnvironment size");
