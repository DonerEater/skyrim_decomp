// Source exposure: mixed (image RTTI; CrashLogger PDB names; community declarations; the pinned image listing; this project's shared memory headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIStream, BSTIOStream::TIStream, BSIOStreamTraits: EXE_RTTI
// BSIStream::DecompressLipData, BSIOStreamTraits::Read, BSIOStreamTraits::stream, BSIOStreamTraits::eof, BSIOStreamTraits::name, BSResource::Stream, BSResource::StreamBase, AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSResource::StreamBase::totalSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIOStreamTraits::Seek, BSIOStreamTraits::GetSize, AutoScrapBuffer::QPtr, AutoScrapBuffer::ptr: GUESS(low)
// LipSynchAnim, LipSynchAnim::Create, LipSynchAnim::frameCount, LipSynchAnim::unk04, LipSynchAnim::channelCount, LipSynchAnim::frames, LipSynchAnim::extras, LipSynchAnim::hasExtra: GUESS(low)
// LipSynchAnim::kDefaultChannelCount, LipSynchAnim::kExtraCount: GUESS(low)
// LipSynchAnim::voice, VoiceData, VoiceData::unk00, VoiceData::size, VoiceData::unk08, VoiceData::offset, VoiceData::data: GUESS(low)
// FuzHeader, FuzHeader::magic, FuzHeader::version, FuzHeader::lipSize, FuzHeader::IsFuz, kFuzMagic, kFuzMagicSwapped: GUESS(low)
// LipHeader, LipHeader::version, LipHeader::size, LipHeader::flags, LipHeader::kCompressed, LipHeader::kHasExtra, LipHeader::kHasChannelCount, hasExtra: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/MemoryManager.h"

// Raw buffers of this unit come from the process allocator.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

namespace BSResource
{
    class StreamBase
    {
    public:
        virtual ~StreamBase();

        // 08
        std::uint32_t totalSize;
    };

    class Stream : public StreamBase
    {
    };
}

// A scratch buffer taken from the thread's scrap heap; it may come back empty.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    void* QPtr() const { return ptr; }

private:
    // 00
    void* ptr;
};

class BSIOStreamTraits
{
public:
    std::uint64_t Read(void* a_buffer, std::uint32_t a_size);   // callee at 0xfe45a0
    void Seek(std::uint32_t a_offset, std::uint32_t a_origin);  // callee at 0xfe4660

    std::uint32_t GetSize() const { return stream ? stream->totalSize : 0; }

    // 00
    BSResource::Stream* stream;
    // 08
    bool eof;
    // 10
    const char* name;
};
static_assert(0x18 == sizeof(BSIOStreamTraits), "the traits hold a stream, a flag and a name");

namespace BSTIOStream
{
    template <class Traits>
    class TIStream : public Traits
    {
    public:
        virtual ~TIStream();

        // The stream hands out the byte count of a read as a 32-bit value.
        std::uint32_t Read(void* a_buffer, std::uint32_t a_size) { return static_cast<std::uint32_t>(Traits::Read(a_buffer, a_size)); }
    };
}

// The voice data a fuz file carries after its lip data.
struct VoiceData
{
    // 00
    std::uint32_t unk00 = 0;
    // 04
    std::uint32_t size = 0;
    // 08
    std::uint32_t unk08 = 0;
    // 0C
    std::uint32_t offset = 0;
    // 10
    char* data = nullptr;
};
static_assert(0x18 == sizeof(VoiceData), "voice data size");

// The lip animation built from a lip file: per frame, one weight for each channel and, when present,
// a block of extra values; the voice data of a fuz file is kept beside it.
class LipSynchAnim
{
public:
    static constexpr std::uint32_t kDefaultChannelCount = 0x10;
    static constexpr std::uint32_t kExtraCount = 0x11;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    LipSynchAnim(std::uint32_t a_frameCount, std::uint32_t a_unk04, std::uint32_t a_channelCount, bool a_hasExtra);  // compared: 0x242e90

    // Builds an animation from the expanded lip data.
    static LipSynchAnim* Create(const char* a_data, std::uint32_t a_size, bool a_hasExtra, bool a_hasChannelCount);  // callee at 0x2441a0

    // 00
    std::uint32_t frameCount;
    // 04
    std::uint32_t unk04;
    // 08
    std::uint32_t channelCount;
    // 10
    float** frames;
    // 18
    float** extras;
    // 20
    bool hasExtra;
    // 28
    VoiceData voice;
};
static_assert(0x40 == sizeof(LipSynchAnim), "lip animation size");

// A fuz file starts with this header; the lip data follows it, then the voice data.
struct FuzHeader
{
    static constexpr std::uint32_t kFuzMagic = 0x455A5546;
    static constexpr std::uint32_t kFuzMagicSwapped = 0x46555A45;

    // The magic is accepted in either byte order.
    bool IsFuz() const { return magic == kFuzMagic || magic == kFuzMagicSwapped; }

    // 00
    std::uint32_t magic;
    // 04
    std::uint32_t version;
    // 08
    std::uint32_t lipSize;
};
static_assert(0xC == sizeof(FuzHeader), "fuz header size");

// The header in front of the lip data; the flags say how the data that follows is laid out.
struct LipHeader
{
    enum : std::uint32_t
    {
        kCompressed = 1 << 0,
        kHasExtra = 1 << 2,
        kHasChannelCount = 1 << 3,
    };

    // 00
    std::int32_t version;
    // 04
    std::uint32_t size;
    // 08
    std::uint32_t flags;
};
static_assert(0xC == sizeof(LipHeader), "lip header size");

class BSIStream : public BSTIOStream::TIStream<BSIOStreamTraits>
{
public:
    ~BSIStream() override;

    LipSynchAnim* DecompressLipData();  // compared: 0x2431c0
};
static_assert(0x20 == sizeof(BSIStream), "input stream size");
