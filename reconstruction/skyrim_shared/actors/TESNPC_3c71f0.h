// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via declarations/TESForm.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESForm: declared and labelled in the included declarations/TESForm.h
// Func59, IsBoundAnimObject, GetWaterType, IsAutoCalc, GetActorValue, values, offsets, health, magicka, stamina, playerSkills, npcClass: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC_3c71f0, NpcForm_3c71f0, ActorValueOwner_3c71f0, ActorBase_3c71f0, NpcSkills_3c71f0, Race_3c71f0, Class_3c71f0: GUESS(low) STANDIN
// race, voicePoints, g_defaultVoicePoints_20a12a0, unk20, unk08, unkF0, unk160, unk10C, unk110, unk114, unk118, unk11C, unk2A, unk2C, a_actorValue, ActorValueId, kFirstSkill, kLastSkill, kHealth, kMagicka, kStamina, kCarryWeight, kMass, kVoicePoints: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

// guess: the actor value numbers this override handles.
enum ActorValueId : std::int32_t
{
    kFirstSkill = 6,
    kLastSkill = 23,
    kHealth = 24,
    kMagicka = 25,
    kStamina = 26,
    kCarryWeight = 32,
    kMass = 36,
    kVoicePoints = 37
};

class Race_3c71f0
{
public:
    virtual ~Race_3c71f0();  // 00

    std::uint8_t unk08[0x104];  // 08
    float unk10C;  // 10C, guess: starting health
    float unk110;  // 110, guess: starting magicka
    float unk114;  // 114, guess: starting stamina
    float unk118;  // 118, guess: base carry weight
    float unk11C;  // 11C, guess: base mass
};
static_assert(offsetof(Race_3c71f0, unk10C) == 0x10C, "Race_3c71f0::unk10C offset");

class Class_3c71f0
{
public:
    virtual ~Class_3c71f0();  // 00

    std::uint8_t unk08[0x64];  // 08
    std::int32_t voicePoints;  // 6C
};
static_assert(offsetof(Class_3c71f0, voicePoints) == 0x6C, "Class_3c71f0::voicePoints offset");

extern std::int32_t g_defaultVoicePoints_20a12a0;  // 0x20a12a0

// The skill block of a non-player character; the health, magicka and stamina words are signed here.
struct NpcSkills_3c71f0
{
    std::uint8_t values[18];  // 00
    std::uint8_t offsets[18];  // 12
    std::int16_t health;  // 24
    std::int16_t magicka;  // 26
    std::int16_t stamina;  // 28
    std::uint16_t unk2A;  // 2A
    float unk2C;  // 2C
};
static_assert(sizeof(NpcSkills_3c71f0) == 0x30, "NpcSkills_3c71f0 size");

// The primary base of an actor base form, up to the auto-calc query.
class NpcForm_3c71f0 : public TESForm
{
public:
    virtual void Func59();  // 3B
    virtual bool IsBoundAnimObject();  // 3C
    virtual void GetWaterType();  // 3D
    virtual bool IsAutoCalc() const;  // 3E

    std::uint8_t unk20[0xC8];  // 20
};
static_assert(sizeof(NpcForm_3c71f0) == 0xE8, "NpcForm_3c71f0 size");

class ActorValueOwner_3c71f0
{
public:
    virtual ~ActorValueOwner_3c71f0();  // 00
    virtual float GetActorValue(std::int32_t a_actorValue);  // 01
};

class ActorBase_3c71f0 : public NpcForm_3c71f0, public ActorValueOwner_3c71f0
{
public:
    float GetActorValue(std::int32_t a_actorValue) override;  // 01, callee at 0x3b00c0
};

class TESNPC_3c71f0 : public ActorBase_3c71f0
{
public:
    float GetActorValue(std::int32_t a_actorValue) override;  // compared: 0x3c71f0

    std::uint8_t unkF0[0x68];  // F0
    Race_3c71f0* race;  // 158
    std::uint8_t unk160[0x30];  // 160
    NpcSkills_3c71f0 playerSkills;  // 190
    Class_3c71f0* npcClass;  // 1C0
};
static_assert(offsetof(TESNPC_3c71f0, race) == 0x158, "TESNPC_3c71f0::race offset");
static_assert(offsetof(TESNPC_3c71f0, playerSkills) == 0x190, "TESNPC_3c71f0::playerSkills offset");
static_assert(offsetof(TESNPC_3c71f0, npcClass) == 0x1C0, "TESNPC_3c71f0::npcClass offset");
