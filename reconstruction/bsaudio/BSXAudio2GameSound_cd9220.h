// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; names and bodies of the same functions in the Fallout 4 sibling (f4_decomp); community declarations through the included header; sibling symbol-file names through the included headers).
// Code origin: the class and function names, the data source's operator new, AddRef, Release and IsStreaming, and DataSourcePointer::operator= follow the opened Fallout 4 sibling; the rest original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_b_f4.cpp:61 BSXAudio2GameSound::StartAsyncOpen (the functions' names, the source's, and how one source replaces another; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_b_f4.cpp:24 BSXAudio2DataSrc (operator new, AddRef, Release; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_b_f4.cpp:119 WaveData::IsStreaming (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_7_f4.cpp:479 LipAudioInterface::Request (the interface of external audio; CC0-1.0)
// BSXAudio2GameSound_cd9220, BSXAudio2DataSrc_cd9220: EXE_RTTI STANDIN; views of BSXAudio2GameSound and BSXAudio2DataSrc, whose merged headers leave out what is used here
// SyncOpen, StartAsyncOpen, TestAsyncOpenReady, FinishAsyncOpen, HandleExternalOpen, OpenResult, DoStartAsyncOpen, InitWithExternalData, IsStreaming: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExternalIOInterface, ExternalLoad, Request, BSExternalAudioIO: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// resourceID, soundType, flags, unk7C, src, audioBytes, audioData, stream, BSResource, ID, BSAudioManager: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot00, Slot02, Slot03, Slot04, Slot05, Open, GetName, DataSourcePointer, WarnAbout, externalAudio, GetSingleton, Function1c9850, SoundName: GUESS(low)
// kStreamingShift, kStreamed, kOpening, kAsyncOpening, kErrorNone, kErrorBusy, kAudioWarning, g_audioWarnings, earlier, ptr, data: GUESS(low)
// unk000, unk008, unk018, unk04C, unk054, unk060, unk080, unk0B4, a_size, a_source, a_id, a_load, a_opened, a_channel, a_format: GUESS(low)
// AddRef, Release, refCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: BSXAudio2DataSrc_cd9220::operator new, AddRef, Release, IsStreaming; DataSourcePointer::operator=
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/MemoryManager.h"
#include "../bsresource/ID_10440.h"

namespace BSExternalAudioIO
{
    // Sound data that something else than the file system provides.
    struct ExternalLoad;

    // The merged unmapped/support/LipAudioInterface_12990.h calls slot 01 Open, a guess; Request is the sibling's name for it.
    class ExternalIOInterface
    {
    public:
        static constexpr std::int32_t kErrorNone = 0;
        static constexpr std::int32_t kErrorBusy = 6;  // guess: the one error that is not worth a warning

        virtual ~ExternalIOInterface();                                                             // 00
        virtual std::int32_t Request(const BSResource::ID& a_id, ExternalLoad*& a_load) const = 0;  // 01
    };
}

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610, which the merged StaticDataReaders::ReadStaticcca610 holds

    std::uint8_t                            unk000[0x138];  // 000
    BSExternalAudioIO::ExternalIOInterface* externalAudio;  // 138
};
static_assert(offsetof(BSAudioManager, externalAudio) == 0x138, "externalAudio offset");

// The data that a sound plays. It counts the sounds that share it.
class BSXAudio2DataSrc_cd9220
{
public:
    // Data sources come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSXAudio2DataSrc_cd9220();  // callee at 0xcdb520

    virtual ~BSXAudio2DataSrc_cd9220();  // 00

    void AddRef()
    {
        // interlocked: sounds on several threads share a source
        _InterlockedIncrement(&refCount);
    }

    void Release()
    {
        // interlocked, as in AddRef; the last sound deletes the source
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    // Whether the data comes in pieces while the sound plays.
    bool IsStreaming() const { return ((flags >> kStreamingShift) & 1) != 0; }

    bool Open(const BSResource::ID& a_id);                                 // callee at 0xcdb780; opens the file and waits for it
    bool DoStartAsyncOpen(const BSResource::ID& a_id);                     // callee at 0xcdbb60
    bool InitWithExternalData(BSExternalAudioIO::ExternalLoad* a_load);    // callee at 0xcdbff0

    static constexpr std::uint32_t kStreamingShift = 25;

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;      // 08
    std::uint32_t flags;         // 0C
    void*         stream;        // 10
    std::uint8_t  unk018[0x98];  // 18
    std::uint32_t audioBytes;    // B0
    std::uint32_t unk0B4;        // B4
    void*         audioData;     // B8
};
static_assert(offsetof(BSXAudio2DataSrc_cd9220, audioBytes) == 0xB0, "audioBytes offset");
static_assert(sizeof(BSXAudio2DataSrc_cd9220) == 0xC0, "the size allocated for a source");

// Holds one reference to a data source.
class DataSourcePointer
{
public:
    // Refers to a_source instead and lets go of the one before.
    DataSourcePointer& operator=(BSXAudio2DataSrc_cd9220* a_source)
    {
        BSXAudio2DataSrc_cd9220* const earlier = ptr;
        if (a_source != earlier) {
            if (a_source) {
                a_source->AddRef();
            }
            ptr = a_source;
            if (earlier) {
                earlier->Release();
            }
        }
        return *this;
    }

    BSXAudio2DataSrc_cd9220* operator->() const { return ptr; }

    BSXAudio2DataSrc_cd9220* ptr;  // 00
};

// A pooled string; only its text is used here.
struct SoundName
{
    const char* data;  // 00
};

// Prints a message of a channel. Callee at 0x1c9850, which the merged Unlock1c9850::Function1c9850 holds.
void Function1c9850(std::int32_t a_channel, const char* a_format, ...);

extern bool g_audioWarnings;  // at 0x20cc908

class BSXAudio2GameSound_cd9220
{
public:
    virtual void Slot00();              // 00
    virtual ~BSXAudio2GameSound_cd9220();  // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
    virtual void Slot04();              // 04
    virtual void Slot05();              // 05
    virtual bool SyncOpen();            // 06, compared: 0xcd9220
    virtual bool StartAsyncOpen();      // 07, at 0xcd9380
    virtual bool TestAsyncOpenReady();  // 08
    virtual bool FinishAsyncOpen();     // 09
    virtual bool HandleExternalOpen();  // 0A, compared: 0xcd95f0

    // Bits of flags.
    enum : std::uint32_t
    {
        kOpening = 0x1000,                // guess: the sound is being opened
        kAsyncOpening = 0x40000          // guess: the sound is still being opened
    };

    static constexpr std::uint32_t kStreamed = 0x80;  // guess: a bit of soundType
    static constexpr std::int32_t  kAudioWarning = 0x14;

    std::uint8_t             unk008[0x38];  // 08
    BSResource::ID           resourceID;    // 40
    std::uint32_t            unk04C;        // 4C
    std::uint32_t            soundType;     // 50
    std::uint32_t            unk054[2];     // 54
    std::uint32_t            flags;         // 5C
    std::uint8_t             unk060[0x1C];  // 60
    std::uint32_t            unk7C;         // 7C, the number of bytes of the source; duration in the merged BSXAudio2GameSound_cd9510.h
    std::uint8_t             unk080[0x50];  // 80
    DataSourcePointer        src;           // D0

private:
    // Keeps the result of an attempt to open the sound and returns it. Callee at 0xcd53d0, which the merged BSXAudio2GameSound::Functioncd53d0 holds.
    bool OpenResult(bool a_opened);

    // Callee at 0xcdb420, which the merged ClassTypeLeafcdb420::QClassType holds.
    const SoundName& GetName() const;

    // Prints a warning with the name of the sound.
    void WarnAbout(const char* a_format) const { Function1c9850(kAudioWarning, a_format, GetName().data); }
};
static_assert(offsetof(BSXAudio2GameSound_cd9220, resourceID) == 0x40, "resourceID offset");
static_assert(offsetof(BSXAudio2GameSound_cd9220, flags) == 0x5C, "flags offset");
static_assert(offsetof(BSXAudio2GameSound_cd9220, src) == 0xD0, "src offset");
