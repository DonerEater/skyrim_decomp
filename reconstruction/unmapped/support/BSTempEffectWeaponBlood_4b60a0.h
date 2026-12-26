// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiObject15153e0, BSTempEffect4a9910, BloodyWeapons20b2f60, BSTempEffectWeaponBlood_4b60a0: GUESS(low) STANDIN
// Function15153e0, a_alpha, Function4a9910, a_time, unk08, unk14, unk2C, Function4b6800, a_weapon, unk00, capacity, free, lastFree, sentinel, unk20, entries, g_bloodyWeapons20b2f60, g_fadeTime20b2fb0, g_unk20b2fc8, g_unk20b2fe0, Function1558820, a_unk1, a_unk2, Clamp01, a_value, positive, weapon, alpha, alive, overdue, newAlpha: GUESS(low)
// Update: CRASHLOGGER_PDB(59818@2026.10.24)
// lifetime, cell, age, initialized, effectID: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "gamebryo/nimain/NiPointer.h"

#include <cstdint>

class NiObject15153e0 : public NiRefObject
{
public:
    void Function15153e0(float a_alpha);
};

class BSTempEffect4a9910
{
public:
    virtual ~BSTempEffect4a9910();  // 00

    // guess: adds the time to the age; tells whether the effect is still within its lifetime.
    bool Function4a9910(float a_time);

    std::uint64_t unk08;     // 08
    float lifetime;          // 10
    std::uint32_t unk14;     // 14
    void* cell;              // 18
    float age;               // 20
    bool initialized;        // 24
    std::uint32_t effectID;  // 28
    std::uint32_t unk2C;     // 2C
};

// guess: the weapons with blood on them.
class BloodyWeapons20b2f60
{
public:
    void Function4b6800(NiObject15153e0* const& a_weapon);

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t free;      // 10
    std::uint32_t lastFree;  // 14
    void* sentinel;          // 18
    std::uint64_t unk20;     // 20
    void* entries;           // 28
};

extern BloodyWeapons20b2f60 g_bloodyWeapons20b2f60;
extern float g_fadeTime20b2fb0;
extern float g_unk20b2fc8;
extern float g_unk20b2fe0;

void Function1558820(float a_unk1, float a_unk2);

// guess: keeps a number between 0 and 1.
inline float Clamp01(float a_value)
{
    const float positive = a_value > 0.0F ? a_value : 0.0F;
    return positive < 1.0F ? positive : 1.0F;
}

class BSTempEffectWeaponBlood_4b60a0 : public BSTempEffect4a9910
{
public:
    bool Update(float a_time);  // virtual in the game, slot 28; the slots before it are not modelled here

    NiPointer<NiObject15153e0> weapon;  // 30
    float alpha;                        // 38
};
