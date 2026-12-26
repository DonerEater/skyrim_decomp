// Source exposure: mixed (CrashLogger PDB names and layouts; sibling sources; the pinned image listing; the image's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through bsaudio/BSAudio_cd7470.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSXAudio2GameSound::Prepare (f4blk_141af0000_b_f4.cpp:228)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_b_f4.cpp:228
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af5950.cpp:99
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_c_o2_mbsscraparray-bstarray.cpp:48 resembles BSXAudio2DataSrc::IsStreaming (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The allocation context and the allocator come from the merged bscore/AutoMemContext.h and bscore/MemoryManager.h.
// BSXAudio2GameSound, BSXAudio2DataSrc: EXE_RTTI
// BSXAudio2GameSound::src, buffersSubmitted, buffersQueued, packetIndex, volumeCurve, curvePoints, lastUpdateTime, samplesPlayed, playbackPosition, sourceVoice, dspSettings, emitter, cone, dataOffset, streamPackets, beamEnd, soundType, durationMilliseconds, staticAttenuation, systemAttenuation, volume, listenerDistance, priority, category, outputModel, frequency, freqVariance, BSISoundCategory, BSISoundOutputModel: CRASHLOGGER_PDB(59818@2026.10.24)
// BSXAudio2DataSrc::flags, BSGameSound::flags, stream, StreamBase, format, sourceBytes, decodedPacketCumulativeBytes, audioBytes, audioData, StreamPacket, StreamPacket::size, StreamPacket::data, IXAudio2VoiceCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// X3DAUDIO_DISTANCE_CURVE, pPoints, PointCount, X3DAUDIO_DSP_SETTINGS, pMatrixCoefficients, pDelayTimes, SrcChannelCount, DstChannelCount, LPFDirectCoefficient, LPFReverbCoefficient, ReverbLevel, DopplerFactor, EmitterToListenerAngle, EmitterToListenerDistance, EmitterVelocityComponent, ListenerVelocityComponent, X3DAUDIO_CONE, InnerAngle, OuterAngle, InnerVolume, OuterVolume, InnerLPF, OuterLPF, InnerReverb, OuterReverb: CRASHLOGGER_PDB(59818@2026.10.24)
// X3DAUDIO_EMITTER, pCone, OrientFront, OrientTop, Position, Velocity, InnerRadius, InnerRadiusAngle, ChannelCount, ChannelRadius, pChannelAzimuths, pVolumeCurve, pLFECurve, pLPFDirectCurve, pLPFReverbCurve, pReverbCurve, CurveDistanceScalar, DopplerScalar: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGameSound::Prepare, BSGameSound::requests, BSGameSound::soundMessageList, SoundMessageList, head, tail, BSSoundMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGameSound::Slot02 to BSGameSound::Slot0A: GUESS(low)
// BSXAudio2GameSound::Prepare, BSGameSound::OutputModelChangedImpl, BSXAudio2DataSrc::GetStreamPacket, IsStreaming, OnVoiceProcessingPassStart: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StreamPacket::unk00008: CRASHLOGGER_PDB(59818@2026.10.24)
// BSXAudio2DataSrc::GetSampleCount, BSXAudio2DataSrc::Functioncdc240, BSXAudio2DataSrc::GetDurationMilliseconds, BSXAudio2GameSound::Functioncd53d0, kSoundContext, kStreamingBit, kMusicBit, kPreparedFlags, kStreamPacketCount, g_xAudio2Audio3273b28: GUESS(low)
// operator new[], a_size, a_samples, a_opened, a_bytesRequired, ready, BSXAudio2DataSrc::refCount, unk names, slot names: GUESS(low)
// From the included headers, labelled there: BSTSmallArray (bscore/BSTArray_3c39c0.h); NiPoint3 (gamebryo/nimain/NiPoint3_7fe600.h); BSXAudio2Audio, tWAVEFORMATEX (bsaudio/BSAudio_cd7470.h)
// BSGameSound: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSAudio_cd7470.h"
#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"

// The game's global array new, as in the merged skyrim_shared/forms/BGSIdleCollection_1d8000.h.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

class BSISoundCategory;
class BSISoundOutputModel;

// The library's records are packed to four bytes.
#pragma pack(push, 4)
struct X3DAUDIO_DISTANCE_CURVE
{
    float*        pPoints;     // 00
    std::uint32_t PointCount;  // 08
};
#pragma pack(pop)
static_assert(sizeof(X3DAUDIO_DISTANCE_CURVE) == 0x0C, "X3DAUDIO_DISTANCE_CURVE size");

struct X3DAUDIO_DSP_SETTINGS
{
    float*        pMatrixCoefficients;        // 00
    float*        pDelayTimes;                // 08
    std::uint32_t SrcChannelCount;            // 10
    std::uint32_t DstChannelCount;            // 14
    float         LPFDirectCoefficient;       // 18
    float         LPFReverbCoefficient;       // 1C
    float         ReverbLevel;                // 20
    float         DopplerFactor;              // 24
    float         EmitterToListenerAngle;     // 28
    float         EmitterToListenerDistance;  // 2C
    float         EmitterVelocityComponent;   // 30
    float         ListenerVelocityComponent;  // 34
};
static_assert(sizeof(X3DAUDIO_DSP_SETTINGS) == 0x38, "X3DAUDIO_DSP_SETTINGS size");

struct X3DAUDIO_CONE
{
    float InnerAngle;   // 00
    float OuterAngle;   // 04
    float InnerVolume;  // 08
    float OuterVolume;  // 0C
    float InnerLPF;     // 10
    float OuterLPF;     // 14
    float InnerReverb;  // 18
    float OuterReverb;  // 1C
};

struct X3DAUDIO_EMITTER
{
    X3DAUDIO_CONE*           pCone;                // 00
    NiPoint3                 OrientFront;          // 08
    NiPoint3                 OrientTop;            // 14
    NiPoint3                 Position;             // 20
    NiPoint3                 Velocity;             // 2C
    float                    InnerRadius;          // 38
    float                    InnerRadiusAngle;     // 3C
    std::uint32_t            ChannelCount;         // 40
    float                    ChannelRadius;        // 44
    float*                   pChannelAzimuths;     // 48
    X3DAUDIO_DISTANCE_CURVE* pVolumeCurve;         // 50
    X3DAUDIO_DISTANCE_CURVE* pLFECurve;            // 58
    X3DAUDIO_DISTANCE_CURVE* pLPFDirectCurve;      // 60
    X3DAUDIO_DISTANCE_CURVE* pLPFReverbCurve;      // 68
    X3DAUDIO_DISTANCE_CURVE* pReverbCurve;         // 70
    float                    CurveDistanceScalar;  // 78
    float                    DopplerScalar;        // 7C
};
static_assert(sizeof(X3DAUDIO_EMITTER) == 0x80, "X3DAUDIO_EMITTER size");

// One stretch of a streamed sound.
struct StreamPacket
{
    std::uint32_t size;           // 00000
    std::uint32_t dataOffset;     // 00004
    std::uint32_t unk00008[64];  // 00008
    std::uint8_t  data[65536];    // 00108
    std::uint64_t unk10108;       // 10108
    std::uint32_t unk10110;       // 10110
    std::uint32_t unk10114;       // 10114
    std::uint64_t unk10118;       // 10118
    std::uint64_t unk10120;       // 10120
    std::uint8_t* unk10128;       // 10128
};
static_assert(sizeof(StreamPacket) == 0x10130, "StreamPacket size");

struct StreamBase;

// An open sound file: its format and, for a compressed one, its packet table. Partial view: its template base is left out, and the count stands here as a member.
class BSXAudio2DataSrc
{
public:
    virtual ~BSXAudio2DataSrc();  // 00

    std::uint32_t GetSampleCount() const;                          // callee at 0xcdc1b0
    std::uint32_t Functioncdc240(std::uint32_t a_samples) const;  // callee at 0xcdc240: samples to milliseconds
    static StreamPacket* GetStreamPacket();                       // callee at 0xcdc630

    // How long the whole sound plays.
    std::uint32_t GetDurationMilliseconds() const { return Functioncdc240(GetSampleCount()); }

    static constexpr std::uint32_t kStreamingBit = 25;

    // Whether the sound is read piece by piece while it plays.
    bool IsStreaming() const { return (flags >> kStreamingBit) & 1; }

    std::uint32_t  refCount;                      // 08
    std::uint32_t  flags;                         // 0C
    StreamBase*    stream;                        // 10
    std::uint64_t  unk18;                         // 18
    tWAVEFORMATEX  format;                        // 20
    std::uint16_t  unk32;                         // 32
    std::uint32_t  unk34;                         // 34
    std::uint32_t  unk38;                         // 38
    std::uint32_t  unk3C;                         // 3C
    std::uint32_t  unk40;                         // 40
    std::uint32_t  unk44;                         // 44
    std::uint64_t  unk48;                         // 48
    std::uint64_t  unk50;                         // 50
    tWAVEFORMATEX* unk58;                         // 58
    std::uint32_t  unk60;                         // 60
    std::uint32_t  sourceBytes;                   // 64
    std::uint32_t  unk68;                         // 68
    std::uint32_t  unk6C;                         // 6C
    std::uint64_t  unk70;                         // 70
    std::uint32_t  unk78;                         // 78
    std::uint64_t  unk80;                         // 80
    std::uint32_t  unk88;                         // 88
    std::uint64_t  unk90;                         // 90
    std::uint32_t  unk98;                         // 98
    std::uint32_t  unk9C;                         // 9C
    std::uint64_t  unkA0;                         // A0
    std::uint32_t* decodedPacketCumulativeBytes;  // A8
    std::uint32_t  audioBytes;                    // B0
    std::uint8_t*  audioData;                     // B8
};
static_assert(offsetof(BSXAudio2DataSrc, format) == 0x20, "BSXAudio2DataSrc::format offset");
static_assert(offsetof(BSXAudio2DataSrc, decodedPacketCumulativeBytes) == 0xA8, "BSXAudio2DataSrc::decodedPacketCumulativeBytes offset");
static_assert(sizeof(BSXAudio2DataSrc) == 0xC0, "BSXAudio2DataSrc size");

struct BSSoundMessage;

struct SoundMessageList
{
    BSSoundMessage* head;  // 00
    BSSoundMessage* tail;  // 08
};

// One playing sound. Partial view: the virtual functions after the one used here are left out.
class BSGameSound
{
public:
    virtual void OutputModelChangedImpl();  // 00
    virtual ~BSGameSound();                 // 01
    virtual void Slot02();                  // 02
    virtual void Slot03();                  // 03
    virtual void Slot04();                  // 04
    virtual void Slot05();                  // 05
    virtual void Slot06();                  // 06
    virtual void Slot07();                  // 07
    virtual void Slot08();                  // 08
    virtual void Slot09();                  // 09
    virtual void Slot0A();                  // 0A
    virtual bool Prepare();                 // 0B

    // The monitors the sound asks to play into; RequestListcd56b0 of the merged BSGameSound_cd56b0.h has the same size and layout.
    BSTSmallArray<std::uint32_t, 2> requests;  // 08

    NiPoint3             beamEnd;               // 20
    std::uint32_t        unk2C;                 // 2C
    SoundMessageList     soundMessageList;      // 30
    std::uint64_t        unk40;                 // 40
    std::uint32_t        unk48;                 // 48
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
    std::uint64_t        unk88[4];              // 88
    std::uint32_t        priority;              // A8
    std::uint32_t        unkAC;                 // AC
    BSISoundCategory*    category;              // B0
    BSISoundOutputModel* outputModel;           // B8
    std::uint8_t         frequency;             // C0
    std::uint8_t         freqVariance;          // C1
};
static_assert(offsetof(BSGameSound, durationMilliseconds) == 0x60, "BSGameSound::durationMilliseconds offset");
static_assert(sizeof(BSGameSound) == 0xC8, "BSGameSound size");

// What the audio library calls while a voice plays. Partial view: the slots after the first one are left out.
struct IXAudio2VoiceCallback
{
    virtual void OnVoiceProcessingPassStart(std::uint32_t a_bytesRequired);  // 00
};

// How many packets a streamed sound keeps going.
constexpr std::uint32_t kStreamPacketCount = 2;

// A sound played through XAudio2.
class BSXAudio2GameSound : public BSGameSound, public IXAudio2VoiceCallback
{
public:
    void OutputModelChangedImpl() override;  // 00
    ~BSXAudio2GameSound() override;          // 01
    bool Prepare() override;                 // 0B; compared: 0xcd9790

    std::uint32_t Functioncd53d0(bool a_opened);  // callee at 0xcd53d0

    BSXAudio2DataSrc*       src;               // 0D0
    std::uint32_t           buffersSubmitted;  // 0D8
    std::uint16_t           buffersQueued;     // 0DC
    std::uint16_t           packetIndex;       // 0DE
    X3DAUDIO_DISTANCE_CURVE volumeCurve;       // 0E0
    float                   curvePoints[12];   // 0EC
    std::uint32_t           lastUpdateTime;    // 11C
    std::uint32_t           samplesPlayed;     // 120
    std::uint32_t           playbackPosition;  // 124
    IXAudio2SourceVoice*    sourceVoice;       // 128
    X3DAUDIO_DSP_SETTINGS   dspSettings;       // 130
    X3DAUDIO_EMITTER        emitter;           // 168
    X3DAUDIO_CONE           cone;              // 1E8
    std::uint32_t           dataOffset;        // 208
    StreamPacket*           streamPackets[kStreamPacketCount];  // 210
};
static_assert(offsetof(BSXAudio2GameSound, src) == 0xD0, "BSXAudio2GameSound::src offset");
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "BSXAudio2GameSound::sourceVoice offset");
static_assert(offsetof(BSXAudio2GameSound, streamPackets) == 0x210, "BSXAudio2GameSound::streamPackets offset");
static_assert(sizeof(BSXAudio2GameSound) == 0x220, "BSXAudio2GameSound size");

extern BSXAudio2Audio* g_xAudio2Audio3273b28;  // rva: 0x3273b28

// guess: the allocation context for preparing a sound.
constexpr std::uint32_t kSoundContext = 0x2C;
// guess: the bit of a sound type that marks music.
constexpr std::uint32_t kMusicBit = 5;
// guess: the state bits of a sound that is ready to play.
constexpr std::uint32_t kPreparedFlags = 0x900;
