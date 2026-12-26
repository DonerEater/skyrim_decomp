// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; community headers; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the CrashLogger layouts and the cited sibling; offsets and slots come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_b_o2.cpp:195
// Adapted bodies: BSGameSound::SetFlag follows the cited file (CC0-1.0).
// BSGameSound, BSXAudio2GameSound, IXAudio2VoiceCallback, IXAudio2SourceVoice, StreamPacket: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// requests, beamEnd, soundMessageList, resourceID, soundType, flags, durationMilliseconds, staticAttenuation, systemAttenuation, volume, listenerDistance, priority, category, outputModel, frequency, freqVariance: CRASHLOGGER_PDB(59818@2026.10.24)
// src, buffersSubmitted, buffersQueued, packetIndex, volumeCurve, curvePoints, lastUpdateTime, samplesPlayed, playbackPosition, sourceVoice, dspSettings, emitter, cone, dataOffset, streamPackets, BSISoundCategory, BSISoundOutputModel: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGameSound::Copy, BSXAudio2GameSound::Copy, SetFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSXAudio2DataSrc, BSAudioDataSrc: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI STANDIN; partial views, up to the stream
// BSAudioDataSrc::flags, BSSoundMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// spAsyncStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_6_f4.cpp:155 (the member spAsyncStream of the data)
// BSResource::AsyncStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsUnk1BSet, IsStreamed, kUnk1BBit, kStreamedMask: GUESS(low)
// BSTSmartPointer, BSIntrusiveRefCounted: from bsscript/Actor_6c5220.h, labelled there
// BSGameSound::Unk_00 to BSGameSound::Unk_18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unnamed virtual slots
// X3DAUDIO_DISTANCE_CURVE, X3DAUDIO_DISTANCE_CURVE_POINT, X3DAUDIO_DSP_SETTINGS, X3DAUDIO_EMITTER, X3DAUDIO_CONE: from the generated CrashLogger headers included below
// kFlag1, kFlag100, kFlag200, kFlag2000, g_emitterAzimuths3273b10, a_source, a_playable, a_flag, a_on, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/X3DAUDIO_CONE.h"
#include "generated/crashlogger_pdb/types/X3DAUDIO_DISTANCE_CURVE.h"
#include "generated/crashlogger_pdb/types/X3DAUDIO_DISTANCE_CURVE_POINT.h"
#include "generated/crashlogger_pdb/types/X3DAUDIO_DSP_SETTINGS.h"
#include "generated/crashlogger_pdb/types/X3DAUDIO_EMITTER.h"

#include "bscore/AutoMemContext.h"
#include "bsscript/Actor_6c5220.h"
#include "unmapped/support/FreeFunction_10c240.h"

class BSISoundCategory;
class BSISoundOutputModel;
class IXAudio2SourceVoice;
struct BSSoundMessage;
struct StreamPacket;

namespace BSResource
{
    class AsyncStream;
}

// The data of a sound, for the audio system named by the parameter.
template <class T>
class BSAudioDataSrc : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAudioDataSrc();  // 00

    bool IsUnk1BSet() const { return ((flags >> kUnk1BBit) & 1) != 0; }

    // True when the data is read piece by piece while it plays.
    bool IsStreamed() const { return (flags & kStreamedMask) != 0; }

    static constexpr std::uint32_t kUnk1BBit = 27;
    static constexpr std::uint32_t kStreamedMask = 0x3000000;

    std::uint32_t                            flags;          // 0C
    BSTSmartPointer<BSResource::AsyncStream> spAsyncStream;  // 10
};

class BSXAudio2DataSrc : public BSAudioDataSrc<BSXAudio2DataSrc>
{
public:
    ~BSXAudio2DataSrc() override;  // 00
};
static_assert(offsetof(BSXAudio2DataSrc, flags) == 0x0C, "BSXAudio2DataSrc::flags offset");

class BSGameSound
{
public:
    virtual void Unk_00();                                    // 00
    virtual ~BSGameSound();                                   // 01
    virtual void Unk_02();                                    // 02
    virtual void Unk_03(bool a_arg1);                         // 03
    virtual void Unk_04();                                    // 04
    virtual void Unk_05();                                    // 05
    virtual void Unk_06();                                    // 06
    virtual void Unk_07();                                    // 07
    virtual void Unk_08();                                    // 08
    virtual void Unk_09();                                    // 09
    virtual void Unk_0A();                                    // 0A
    virtual void Unk_0B();                                    // 0B
    virtual void Copy(BSGameSound* a_source, bool a_playable);  // 0C, callee at 0xcd5910
    virtual void Unk_0D();                                    // 0D
    virtual void Unk_0E();                                    // 0E
    virtual void Unk_0F();                                    // 0F
    virtual void Unk_10();                                    // 10
    virtual void Unk_11();                                    // 11
    virtual void Unk_12();                                    // 12
    virtual void Unk_13();                                    // 13
    virtual void Unk_14();                                    // 14
    virtual void Unk_15();                                    // 15
    virtual void Unk_16();                                    // 16
    virtual void Unk_17();                                    // 17
    virtual void Unk_18();                                    // 18

    // Bits of flags whose meaning is not known.
    static constexpr std::uint32_t kFlag1 = 0x1;
    static constexpr std::uint32_t kFlag100 = 0x100;
    static constexpr std::uint32_t kFlag200 = 0x200;
    static constexpr std::uint32_t kFlag2000 = 0x2000;

    void SetFlag(std::uint32_t a_flag, bool a_on) { flags = a_on ? (flags | a_flag) : (flags & ~a_flag); }

    std::uint64_t        requests[3];           // 08
    float                beamEnd[3];            // 20
    std::uint32_t        unk2C;                 // 2C
    BSSoundMessage*      soundMessageList[2];   // 30, the first and the last message
    std::uint32_t        resourceID[3];         // 40, the checksums of the file, the extension and the folder
    std::uint32_t        unk4C;                 // 4C
    std::uint32_t        soundType;             // 50
    std::uint32_t        unk54;                 // 54
    std::uint32_t        unk58;                 // 58
    std::uint32_t        flags;                 // 5C
    std::uint32_t        durationMilliseconds;  // 60
    std::uint16_t        staticAttenuation;     // 64
    std::uint16_t        unk66;                 // 66
    std::uint16_t        systemAttenuation;     // 68
    std::uint16_t        unk6A;                 // 6A
    std::uint16_t        unk6C;                 // 6C
    float                volume;                // 70
    float                unk74;                 // 74
    float                unk78;                 // 78
    std::uint32_t        unk7C;                 // 7C
    float                listenerDistance;      // 80
    std::uint32_t        unk84;                 // 84
    std::uint64_t        unk88;                 // 88
    std::uint64_t        unk90;                 // 90
    std::uint64_t        unk98;                 // 98
    std::uint64_t        unkA0;                 // A0
    std::uint32_t        priority;              // A8
    std::uint32_t        unkAC;                 // AC
    BSISoundCategory*    category;              // B0
    BSISoundOutputModel* outputModel;           // B8
    std::uint8_t         frequency;             // C0
    std::uint8_t         freqVariance;          // C1
};
static_assert(offsetof(BSGameSound, flags) == 0x5C, "BSGameSound::flags offset");
static_assert(sizeof(BSGameSound) == 0xC8, "BSGameSound size");

// What the audio system calls back; its slots are left out.
class IXAudio2VoiceCallback
{
public:
    virtual void Unk_00();  // 00
};

class BSXAudio2GameSound :
    public BSGameSound,           // 00
    public IXAudio2VoiceCallback  // C8
{
public:
    // Takes over another sound, and gets ready to play it when asked to.
    void Copy(BSGameSound* a_source, bool a_playable) override;  // 0C, compared: 0xcd9940

    BSTSmartPointer<BSXAudio2DataSrc> src;               // 0D0
    std::uint32_t                     buffersSubmitted;  // 0D8
    std::uint16_t                     buffersQueued;     // 0DC
    std::uint16_t                     packetIndex;       // 0DE
    X3DAUDIO_DISTANCE_CURVE           volumeCurve;       // 0E0
    X3DAUDIO_DISTANCE_CURVE_POINT     curvePoints[6];    // 0EC
    std::uint32_t                     lastUpdateTime;    // 11C
    std::uint32_t                     samplesPlayed;     // 120
    std::uint32_t                     playbackPosition;  // 124
    IXAudio2SourceVoice*              sourceVoice;       // 128
    X3DAUDIO_DSP_SETTINGS             dspSettings;       // 130
    X3DAUDIO_EMITTER                  emitter;           // 168
    X3DAUDIO_CONE                     cone;              // 1E8
    std::uint32_t                     dataOffset;        // 208
    StreamPacket*                     streamPackets[2];  // 210
};
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "BSXAudio2GameSound::sourceVoice offset");
static_assert(sizeof(BSXAudio2GameSound) == 0x220, "BSXAudio2GameSound size");

extern float g_emitterAzimuths3273b10[];  // data at 0x3273b10, the directions of the channels of an emitter
