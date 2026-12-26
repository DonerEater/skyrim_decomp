// Source exposure: mixed (pinned image listing and its class descriptions; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkbBlendingTransitionEffect, sub_140A24350: CRASHLOGGER_PDB(59818@2026.10.24)
// field49, field4A, unk08..unk48: GUESS(low)
// Unk_00, Unk_01, Unk_02, Unk_03: GUESS(low); roles unknown, numbered in hex by table slot
// duration, toGenerator, timeRemaining, timeInTransition, applySelfTransition: OBSERVED; the image's own description of this class gives these names with the types and the offsets
// Functionb1b750, Functionb00310, a_context, a_generator, unk4B, unk54, unk70: GUESS(low); CrashLogger files both functions under this class, the first is slot 04 of its table
// hkbGenerator: from bshavok/hkbGenerator.h, labelled there
// hkbContext_b01df0: from unmapped/support/hkbContext_b01df0.h, labelled there
// defaultEventMode: from bshavok/hkbGeneratorTransitionEffect_b1cae0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

class hkbContext_b01df0;
class hkbGenerator;

class hkbBlendingTransitionEffect
{
public:
    std::uint64_t unk08;   // offset 0x08
    std::uint64_t unk10;   // offset 0x10
    std::uint64_t unk18;   // offset 0x18
    std::uint64_t unk20;   // offset 0x20
    std::uint64_t unk28;   // offset 0x28
    std::uint64_t unk30;   // offset 0x30
    std::uint64_t unk38;   // offset 0x38
    std::uint64_t unk40;   // offset 0x40
    std::uint8_t  unk48;   // offset 0x48
    std::int8_t   field49; // offset 0x49
    std::int8_t   field4A; // offset 0x4A
    std::uint8_t  unk4B[0x5];          // offset 0x4B
    float         duration;            // offset 0x50
    std::uint8_t  unk54[0x14];         // offset 0x54
    hkbGenerator* toGenerator;         // offset 0x68
    std::uint8_t  unk70[0x10];         // offset 0x70
    float         timeRemaining;       // offset 0x80
    float         timeInTransition;    // offset 0x84
    bool          applySelfTransition; // offset 0x88

    std::int32_t sub_140A24350() const;
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    // When timeRemaining is as good as zero, sets it to duration and timeInTransition to zero, and keeps in applySelfTransition
    // what the callee says of toGenerator. In every case takes field4A from the project's defaultEventMode.
    virtual void Functionb1b750(const hkbContext_b01df0& a_context);  // 04, compared: 0xb1b750, in unmapped/support/hkbBlendingTransitionEffect_b1b750.cpp
    // Not reconstructed here; guess: tells whether a_generator is active.
    bool Functionb00310(const hkbContext_b01df0& a_context, hkbGenerator* a_generator);  // callee at 0xb00310, declared only
};
static_assert(offsetof(hkbBlendingTransitionEffect, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(hkbBlendingTransitionEffect, field49) == 0x49, "field49 offset");
static_assert(offsetof(hkbBlendingTransitionEffect, field4A) == 0x4A, "field4A offset");
static_assert(offsetof(hkbBlendingTransitionEffect, duration) == 0x50, "duration offset");
static_assert(offsetof(hkbBlendingTransitionEffect, toGenerator) == 0x68, "toGenerator offset");
static_assert(offsetof(hkbBlendingTransitionEffect, timeRemaining) == 0x80, "timeRemaining offset");
static_assert(offsetof(hkbBlendingTransitionEffect, applySelfTransition) == 0x88, "applySelfTransition offset");
