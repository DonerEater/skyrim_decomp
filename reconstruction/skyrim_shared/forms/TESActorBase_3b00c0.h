// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GetActorValue, magickaOffset, staminaOffset, speedMult, healthOffset: CRASHLOGGER_PDB(59818@2026.10.24)
// TESActorBase_3b00c0, TESActorBase_3b00c0Form, TESActorBase_3b00c0AI, TESActorBase_3b00c0Name, TESActorBase_3b00c0Values: GUESS(low) STANDIN
// unk08, unk40, unk48, unk4E, unk0C, aiFlags, Attribute_1de960, Attribute_1de9a0, Attribute_1dead0, Attribute_1deb20, Attribute_1debb0: GUESS(low)
// kMoralityShift, kMoralityMask: GUESS(low)
#pragma once

#include <cstdint>

// The leading form part of an actor base: only the stat offsets read here.
struct TESActorBase_3b00c0Form
{
    virtual ~TESActorBase_3b00c0Form();

    std::uint8_t unk08[0x34];     // 08
    std::int16_t magickaOffset;   // 3C
    std::int16_t staminaOffset;   // 3E
    std::uint8_t unk40[0x6];      // 40
    std::uint16_t speedMult;      // 46
    std::uint8_t unk48[0x4];      // 48
    std::int16_t healthOffset;    // 4C
    std::uint8_t unk4E[0x62];     // 4E
};
static_assert(sizeof(TESActorBase_3b00c0Form) == 0xB0, "TESActorBase_3b00c0Form size");

// The AI settings part of an actor base.
struct TESActorBase_3b00c0AI
{
    static constexpr std::uint32_t kMoralityShift = 13;
    static constexpr std::uint32_t kMoralityMask = 0x3;

    virtual ~TESActorBase_3b00c0AI();

    std::uint8_t Attribute_1de960() const;
    std::uint8_t Attribute_1de9a0() const;
    std::uint8_t Attribute_1dead0() const;
    std::uint8_t Attribute_1deb20() const;
    std::uint8_t Attribute_1debb0() const;

    std::uint32_t aiFlags;     // 08; packed AI settings
    std::uint8_t unk0C[0x1C];  // 0C
};
static_assert(sizeof(TESActorBase_3b00c0AI) == 0x28, "TESActorBase_3b00c0AI size");

// The name part between the AI settings and the actor values.
struct TESActorBase_3b00c0Name
{
    virtual ~TESActorBase_3b00c0Name();

    std::uint8_t unk08[0x8];  // 08
};

// The actor value interface of an actor base.
struct TESActorBase_3b00c0Values
{
    virtual ~TESActorBase_3b00c0Values();                  // 00
    virtual float GetActorValue(std::int32_t a_value) = 0;  // 01
};

struct TESActorBase_3b00c0 : TESActorBase_3b00c0Form, TESActorBase_3b00c0AI, TESActorBase_3b00c0Name,
                             TESActorBase_3b00c0Values
{
    float GetActorValue(std::int32_t a_value) override;  // compared: 0x3b00c0
};
