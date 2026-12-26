// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the sibling-derived accessor pattern of the included unmapped/leaves/ClassTypeLeafcdb420.h; units of this repo that define the callees; the public Fallout 3 and Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSXAudio2GameSound: STANDIN EXE_RTTI
// IXAudio2SourceVoice, BSXAudio2GameSound::soundType, BSXAudio2GameSound::flags, BSXAudio2GameSound::sourceVoice: CRASHLOGGER_PDB(59818@2026.10.24)
// BSXAudio2GameSound::Functioncd5880, BSXAudio2GameSound::Functioncd5830, BSXAudio2GameSound::SeekToSample, BSXAudio2GameSound::Functioncdb0d0: GUESS(low); defined in the units of the same address in this folder
// BSXAudio2GameSound::Unk_00, BSXAudio2GameSound::Unk_01, BSXAudio2GameSound::Unk_02, BSXAudio2GameSound::Unk_03, BSXAudio2GameSound::Unk_04, BSXAudio2GameSound::Unk_05, BSXAudio2GameSound::Unk_06, BSXAudio2GameSound::Unk_07, BSXAudio2GameSound::Unk_08, BSXAudio2GameSound::Unk_09, BSXAudio2GameSound::Unk_0A, BSXAudio2GameSound::Unk_0B, BSXAudio2GameSound::Unk_0C, BSXAudio2GameSound::Unk_0D, BSXAudio2GameSound::Unk_0E, BSXAudio2GameSound::Unk_0F, BSXAudio2GameSound::Unk_10, BSXAudio2GameSound::Unk_11, BSXAudio2GameSound::Unk_12, BSXAudio2GameSound::Unk_13, BSXAudio2GameSound::Unk_14, BSXAudio2GameSound::Functioncdab70, BSXAudio2GameSound::Functioncda740, BSXAudio2GameSound::QClassType, BSXAudio2GameSound::unk08, BSXAudio2GameSound::unk54, BSXAudio2GameSound::unk60, BSXAudio2GameSound::unkDC, BSXAudio2GameSound::unkDE: GUESS(low); QClassType gets the sound at the call, so it is declared as a method here
// gMessage1a212b0, TestBit, SetBit, a_flags, a_bit, a_on, a_sample, kSeekTypeMask, kQuietBit, kSeekPendingBit, kUnk5Bit, kUnk6Bit, kMessageLevel, state: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d7b020.cpp:977 resembles SetBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/Unlock1c9850.h"
#include "unmapped/leaves/ClassTypeLeafcdb420.h"

struct IXAudio2SourceVoice;

// A message text in the read-only data; it takes the name of the sound's class.
extern const char gMessage1a212b0[];

// Test one bit of a flag word, taking the word and the bit index by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Sets or clears one bit of a flag word.
inline void SetBit(std::uint32_t& a_flags, std::uint32_t a_bit, bool a_on)
{
    if (a_on) {
        a_flags |= 1u << a_bit;
    } else {
        a_flags &= ~(1u << a_bit);
    }
}

// One sound played through XAudio2: a partial view of its members and of its first table.
class BSXAudio2GameSound
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual bool Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    // Stops the voice and records that in the flags.
    virtual void Functioncdab70();  // compared: 0xcdab70; slot 21

    const BSFixedString& QClassType();
    bool Functioncd5880();
    bool Functioncd5830();
    void Functioncda740();
    void SeekToSample(std::uint32_t a_sample);
    std::int32_t Functioncdb0d0();

    std::uint8_t unk08[0x48];          // 008
    std::uint32_t soundType;           // 050
    std::uint8_t unk54[0x8];          // 054
    std::uint32_t flags;               // 05C
    std::uint8_t unk60[0x7C];         // 060
    std::uint16_t unkDC;               // 0DC
    std::uint8_t unkDE[0x4A];         // 0DE
    IXAudio2SourceVoice* sourceVoice;  // 128
};
static_assert(offsetof(BSXAudio2GameSound, soundType) == 0x50, "soundType offset");
static_assert(offsetof(BSXAudio2GameSound, flags) == 0x5C, "flags offset");
static_assert(offsetof(BSXAudio2GameSound, unkDC) == 0xDC, "unkDC offset");
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "voice pointer offset");
