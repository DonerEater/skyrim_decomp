// Source exposure: mixed (community declarations through the included headers and powerof3/CommonLibSSE; CrashLogger PDB names; the executable's run-time type information; the public Fallout 3 and Fallout 4 siblings, named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the voice callback interface follows the community declaration; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSGameSound, SoundInit, RequestListcd56b0: from the merged header BSGameSound_cd56b0.h, labelled there
// IXAudio2VoiceCallback, IXAudio2VoiceCallback::OnVoiceProcessingPassStart, IXAudio2VoiceCallback::OnVoiceProcessingPassEnd, IXAudio2VoiceCallback::OnStreamEnd, IXAudio2VoiceCallback::OnBufferStart, IXAudio2VoiceCallback::OnBufferEnd, IXAudio2VoiceCallback::OnLoopEnd, IXAudio2VoiceCallback::OnVoiceError, a_bytesRequired, a_bufferContext, a_error: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); declaration include/RE/I/IXAudio2VoiceCallback.h; every slot pure because this unit reaches only the fifth
// BSXAudio2GameSound: STANDIN EXE_RTTI
// BSXAudio2GameSound::OnBufferEnd: CRASHLOGGER_PDB(59818@2026.10.24); slot 4 of the callback table
// BSXAudio2DataSrc: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSXAudio2DataSrc::unk00, BSXAudio2DataSrc::unk0C: GUESS(low)
// BSXAudio2GameSound::src, BSXAudio2GameSound::samplesPlayed, BSXAudio2GameSound::playbackPosition, BSXAudio2GameSound::sourceVoice, IXAudio2SourceVoice: CRASHLOGGER_PDB(59818@2026.10.24)
// unkD8, TestBit, a_flags, a_bit, context, flags, soundID, kFinishedFlag, kPlayingFlag, kFadeOutFlag, kFadeOutBit, kStopContextBit, kSourceFadeBit, kFadeMilliseconds: GUESS(low); the meanings of the bits are read from this function alone
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "BSGameSound_cd56b0.h"
#include "BSSoundHandle_cc9ee0.h"

// Test one bit of a flag word, taking the word and the bit index by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The XAudio2 voice callback interface.
class IXAudio2VoiceCallback
{
public:
    virtual void OnVoiceProcessingPassStart(std::uint32_t a_bytesRequired) = 0;  // 00
    virtual void OnVoiceProcessingPassEnd() = 0;                                 // 01
    virtual void OnStreamEnd() = 0;                                              // 02
    virtual void OnBufferStart(void* a_bufferContext) = 0;                       // 03
    virtual void OnBufferEnd(void* a_bufferContext) = 0;                         // 04
    virtual void OnLoopEnd(void* a_bufferContext) = 0;                           // 05
    virtual void OnVoiceError(void* a_bufferContext, std::int32_t a_error) = 0;  // 06
};

// The audio data behind a sound; only the state word this unit reads is named.
class BSXAudio2DataSrc
{
public:
    std::uint8_t unk00[0xC];
    std::uint32_t unk0C;
};
static_assert(offsetof(BSXAudio2DataSrc, unk0C) == 0xC, "unk0C offset");

class IXAudio2SourceVoice;

// One sound played through XAudio2: a partial view of its members, on both of its base classes.
class BSXAudio2GameSound : public BSGameSound, public IXAudio2VoiceCallback
{
public:
    // XAudio2 calls this when the voice has finished a buffer.
    void OnBufferEnd(void* a_bufferContext) override;  // compared: 0xcdb170

    BSXAudio2DataSrc* src;        // D0
    std::uint8_t unkD8[0x48];     // D8
    std::uint32_t samplesPlayed;  // 120
    // 124; atomic: the method at 0xcda650 (reconstruction/bsaudio/BSXAudio2GameSound_cda650.cpp) writes it too, and XAudio2
    // calls the buffer callback on a thread of its own.
    std::atomic<std::uint32_t> playbackPosition;
    IXAudio2SourceVoice* sourceVoice;  // 128
};
static_assert(offsetof(BSXAudio2GameSound, src) == 0xD0, "src offset");
static_assert(offsetof(BSXAudio2GameSound, playbackPosition) == 0x124, "playbackPosition offset");
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "sourceVoice offset");

constexpr std::uint32_t kFadeOutBit = 1;                   // the bit index of kFadeOutFlag
constexpr std::uint32_t kFadeOutFlag = 1u << kFadeOutBit;  // sound flag: fade out when the current buffer ends
constexpr std::uint32_t kPlayingFlag = 0x20;               // sound flag, cleared at once when the last buffer ends
constexpr std::uint32_t kFinishedFlag = 0x80000;           // sound flag, cleared together with kPlayingFlag
constexpr std::uint64_t kStopContextBit = 0x40;            // buffer context: this was the last buffer
constexpr std::uint32_t kSourceFadeBit = 25;               // the bit index in the data source's state word
constexpr std::uint16_t kFadeMilliseconds = 500;           // the length of the fade
