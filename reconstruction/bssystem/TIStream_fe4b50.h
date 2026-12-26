// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class layout follows the matched 0xfe48a0 (reconstruction/bssystem/BSIStream_fe48a0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StreamBase::DoClose, StreamBase::DoGetKey, StreamBase::DoGetInfo, Info, kWritable, Stream::DoClone, Stream::DoRead, Stream::DoWrite, Stream::DoSeek, Stream::DoSetEndOfStream, Stream::DoGetName, a_dst, a_info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StreamBase::IsMadeFor: GUESS(low)
// BSTIOStream::TIStream, BSIOStreamTraits: EXE_RTTI
// BSResource::Stream, BSResource::StreamBase, StreamBase::flags, StreamBase::DoOpen, BSTSmartPointer, BSFixedString, stream, name: CRASHLOGGER_PDB(59818@2026.10.24)
// PrepareStreamForStringFile: CRASHLOGGER_PDB(59818@2026.10.24)
// openOk: GUESS(low); the CrashLogger PDB calls the member at this place of BSIStream eof
// StreamBase::IncRef, StreamBase::DecRef, StreamBase::SetOpenBits, StreamBase::unk08, kRefStep, kRefMask, kOpenBits, object, text, a_other, a_path, a_forWriting, a_location, a_traits, a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString;

namespace BSResource
{
    struct Info;

    class StreamBase
    {
    public:
        // The reference count sits above the twelve state bits of the flags word.
        static constexpr long kRefStep = 0x1000;
        static constexpr long kRefMask = 0xFFFFF000;
        static constexpr long kOpenBits = 0xA;
        static constexpr long kWritable = 0x1;

        virtual ~StreamBase();
        virtual std::uint32_t DoOpen();
        virtual void          DoClose();                     // 02
        virtual std::uint64_t DoGetKey() const;              // 03
        virtual std::uint32_t DoGetInfo(Info& a_info);       // 04

        // True for a stream that was made for writing, or for reading, as asked.
        bool IsMadeFor(bool a_forWriting) const { return (flags & kWritable) == a_forWriting; }

        // Marks the stream as open.
        void SetOpenBits()
        {
            long seen;
            do {
                seen = flags;
                // Other threads change the same word, so the bits are set with a compare-exchange retry loop.
            } while (_InterlockedCompareExchange(&flags, seen | kOpenBits, seen) != seen);
        }

        std::uint64_t unk08;  // 08
        long          flags;  // 10
    };

    // Partial view: the slots 05 to 09 are declared without their parameters.
    class Stream : public StreamBase
    {
    public:
        virtual void DoClone() const;                        // 05
        virtual void DoRead() const;                         // 06
        virtual void DoWrite() const;                        // 07
        virtual void DoSeek() const;                         // 08
        virtual void DoSetEndOfStream();                     // 09
        virtual bool DoGetName(BSFixedString& a_dst) const;  // 0A
    };
}

// Holds one reference to a resource stream.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : object(nullptr) {}

    BSTSmartPointer(const BSTSmartPointer& a_other) : object(a_other.object)
    {
        if (T* held = a_other.object) {
            long seen = held->flags;
            for (;;) {
                const long old = seen;
                // Other threads change the same word, so the count goes up with a compare-exchange retry loop.
                seen = _InterlockedCompareExchange(&held->flags, old + T::kRefStep, old);
                if (seen == old) {
                    break;
                }
            }
        }
    }

    ~BSTSmartPointer()
    {
        if (T* held = object) {
            long seen = held->flags;
            for (;;) {
                const long old = seen;
                const long now = old - T::kRefStep;
                // Other threads change the same word, so the count goes down with a compare-exchange retry loop.
                seen = _InterlockedCompareExchange(&held->flags, now, old);
                if (seen == old) {
                    if ((now & T::kRefMask) == 0) {
                        delete held;
                    }
                    break;
                }
            }
        }
    }

    T* object;  // 00
};

class BSFixedString
{
public:
    BSFixedString();
    // An empty text. Unlike the default constructor, which is a function of its own, this one is compiled into its callers.
    BSFixedString(std::nullptr_t) : text(nullptr) {}
    BSFixedString(const BSFixedString& a_other);
    ~BSFixedString();

    const char* text;  // 00
};

// Finds the resource and hands back a stream for it; zero means success.
std::uint32_t PrepareStreamForStringFile(const char* a_path, BSTSmartPointer<BSResource::Stream>& a_stream, bool a_forWriting,
    void* a_location);

struct BSIOStreamTraits
{
    // Finds the resource and opens it.
    BSIOStreamTraits(const char* a_path, bool a_forWriting, void* a_location) : openOk(false)
    {
        if (PrepareStreamForStringFile(a_path, stream, a_forWriting, a_location) == 0) {
            BSResource::Stream* opened = stream.object;
            opened->SetOpenBits();
            openOk = opened->DoOpen() == 0;
        }
    }

    // Opens a stream that is there already, if it is meant for the same use, and asks it for its name.
    BSIOStreamTraits(const BSTSmartPointer<BSResource::Stream>& a_stream, bool a_forWriting);  // compared: 0xfe44f0

    BSTSmartPointer<BSResource::Stream> stream;  // 00
    bool                                openOk;  // 08
    BSFixedString                       name;    // 10
};
static_assert(sizeof(BSIOStreamTraits) == 0x18, "BSIOStreamTraits size");

namespace BSTIOStream
{
    template <class Traits>
    class TIStream : public Traits
    {
    public:
        explicit TIStream(const Traits& a_traits) : Traits(a_traits) {}
        virtual ~TIStream();
    };
}
static_assert(sizeof(BSTIOStream::TIStream<BSIOStreamTraits>) == 0x20, "input stream size");
