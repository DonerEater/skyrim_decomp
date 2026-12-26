// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Hazard, sound, age, lifetime, BSSoundHandle: CRASHLOGGER_PDB(59818@2026.10.24); the PDB layout is of an older build, here every field from the owner handle on sits 8 bytes later
// Hazard_7eec00: GUESS(low); a view of Hazard with the bases and fields that the merged Hazard headers leave out
// TESForm_7eec00, BSTEventSink_7eec00, GraphHolder_7eec00, GraphHolder_7eec00::Slot00, GraphHolder_7eec00::NotifyAnimationGraph, Function7eec00, FixedStrings7eec00, FixedStrings7eec00::GetSingleton, unk458, SoundHandle7eec00, SoundHandle7eec00::Stop, soundID, unk04, state, flags, HasFlag, SetFlag, a_bit, kEndRequestedBit, kNoEndAnimationBit, g_hazardEndTime20ab9d8, unk008, unk020, unk040, unk0B4: GUESS(low)
// BSHandleRefObject: from BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"

class BSFixedString;

// The table of shared strings; only the entry used here is declared.
class FixedStrings7eec00
{
public:
    static FixedStrings7eec00* GetSingleton();  // compared callee: 0x1544f0

    std::uint8_t unk000[0x458];  // 000
    const char*  unk458;         // 458, guess: name of the graph event that ends the hazard's effect
};
static_assert(offsetof(FixedStrings7eec00, unk458) == 0x458, "FixedStrings7eec00::unk458 offset");

// BSSoundHandle as in the merged bsaudio/BSSoundHandle_cc96a0.h, declared here without that header's table helpers.
struct SoundHandle7eec00
{
    bool Stop();  // compared callee: 0xcc96a0

    std::uint32_t soundID;  // 00
    std::uint32_t unk04;    // 04
    std::uint32_t state;    // 08
};
static_assert(sizeof(SoundHandle7eec00) == 0x0C, "SoundHandle7eec00 size");

extern float g_hazardEndTime20ab9d8;  // 0x20ab9d8

class TESForm_7eec00
{
public:
    virtual ~TESForm_7eec00();  // 00

    std::uint8_t unk008[0x18];  // 008
};

class BSTEventSink_7eec00
{
public:
    virtual ~BSTEventSink_7eec00();  // 00
};

class GraphHolder_7eec00
{
public:
    virtual void Slot00();                                         // 00
    virtual bool NotifyAnimationGraph(const char* const& a_event);  // 01
};

class Hazard_7eec00 : public TESForm_7eec00, public BSHandleRefObject, public BSTEventSink_7eec00, public GraphHolder_7eec00
{
public:
    void Function7eec00();  // compared: 0x7eec00

    bool HasFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }
    void SetFlag(std::uint32_t a_bit) { flags |= 1u << a_bit; }

    static constexpr std::uint32_t kEndRequestedBit = 0;
    static constexpr std::uint32_t kNoEndAnimationBit = 1;

    std::uint8_t      unk040[0x6C];  // 040
    float             age;           // 0AC
    float             lifetime;      // 0B0
    std::uint8_t      unk0B4[0x1C];  // 0B4
    SoundHandle7eec00 sound;         // 0D0
    std::uint32_t     flags;         // 0DC
};
static_assert(offsetof(Hazard_7eec00, age) == 0xAC, "Hazard_7eec00::age offset");
static_assert(offsetof(Hazard_7eec00, sound) == 0xD0, "Hazard_7eec00::sound offset");
static_assert(sizeof(Hazard_7eec00) == 0xE0, "Hazard_7eec00 size");
