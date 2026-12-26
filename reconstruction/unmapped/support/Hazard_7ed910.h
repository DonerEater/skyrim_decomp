// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Hazard: EXE_RTTI STANDIN
// BGSHazard7ed910, TESObjectCELL2d6f80, Handle19adc0, Pointer2f8070, BSSoundHandle7ed910: GUESS(low) STANDIN
// unk20, Function2d6f80, a_reference, a_unk2, g_null219e55c, entry, object, a_ownerHandle, Function300c90, model, ownerHandle, kPlacedHazard: GUESS(low)
// age, lifetime, radius, magnitude, hazard, sound, flags, soundID, assumeSuccess, state: CRASHLOGGER_PDB(59818@2026.10.24)
// a_cell, a_object, a_position, targetTimer, light: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "unmapped/support/TESObjectREFR2dd7d0.h"

#include <cstdint>

class BGSHazard7ed910 : public TESForm2dd7d0
{
public:
    std::uint8_t unk20[0x68];  // 20
    float lifetime;            // 88
};

class TESObjectCELL2d6f80
{
public:
    void Function2d6f80(TESObjectREFR2dd7d0* a_reference, bool a_unk2);
};

extern std::uint32_t g_null219e55c;

// guess: holds a model that is loaded.
class Handle19adc0
{
public:
    Handle19adc0() :
        entry(nullptr)
    {
    }
    ~Handle19adc0();

    void* entry;  // 00
};

// guess: a counted pointer.
class Pointer2f8070
{
public:
    Pointer2f8070() :
        object(nullptr)
    {
    }
    ~Pointer2f8070();

    void* object;  // 00
};

class BSSoundHandle7ed910
{
public:
    BSSoundHandle7ed910() :
        soundID(0xFFFFFFFF),
        assumeSuccess(false),
        state(0)
    {
    }

    std::uint32_t soundID;  // 00
    bool assumeSuccess;     // 04
    std::uint32_t state;    // 08
};

class Hazard : public TESObjectREFR2dd7d0
{
public:
    static const std::uint8_t kPlacedHazard = 0x46;

    Hazard(BGSHazard7ed910* a_object, TESObjectCELL2d6f80* a_cell, const NiPoint3& a_position, const std::uint32_t* a_ownerHandle);
    ~Hazard() override;

    void Function300c90(const std::uint32_t* a_ownerHandle);

    Handle19adc0 model;         // A0
    std::uint32_t ownerHandle;  // A8
    float age;                  // AC
    float lifetime;             // B0
    float targetTimer;          // B4
    float radius;               // B8
    float magnitude;            // BC
    BGSHazard7ed910* hazard;    // C0
    Pointer2f8070 light;        // C8
    BSSoundHandle7ed910 sound;  // D0
    std::uint32_t flags;        // DC
};
