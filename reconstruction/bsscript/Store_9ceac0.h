// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the member function is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_8_f4.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_5_f4.cpp:560 resembles BSTSmartPointer::Reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_5_f4.cpp:706 resembles StreamBase::SetFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_2_o2.cpp:458 resembles StreamBase::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::Store, BSScript::IStore, BSStorage, BSResource::Stream, BSResource::StreamBase: EXE_RTTI
// BSScript::IStore::Open, SkyrimScript::Store::Open, SkyrimScript::Store::stream, SkyrimScript::Store::relPath, SkyrimScript::Store::hasOpenFile, SkyrimScript::Store::fileIsGood, BSResource::StreamBase::DoOpen, BSResource::Stream::DoGetName, BSResource::Location, BSResource::ErrorCode, kRefCountBeg, kRefCountMask, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::GetOrCreateStream, StreamBase::Open, StreamBase::SetFlags, StreamBase::DecRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StringCopy, Function17eed0, FormatText118990, kText198cd20, kText198cd2c, kText17e1068, kOpenBits, position, SlotNN, unkNN, BSTSmartPointer::Reset, BSTSmartPointer::ptr, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>


#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSFixedString.h"

extern const char kText198cd20[];
extern const char kText198cd2c[];
extern const char kText17e1068[];

// The C library's formatted print, so it has C linkage.
extern "C" int FormatText118990(char* a_text, std::size_t a_size, const char* a_format, ...);  // compared callee: 0x118990

const BSFixedString& Function17eed0();  // compared callee: 0x17eed0

// A second reference on a pooled string, for the length of an expression.
class StringCopy : public BSFixedString
{
public:
    explicit StringCopy(const BSFixedString& a_other) : BSFixedString(a_other) {}  // the base constructor is the callee at 0xeb1040
};

// A counted pointer to a stream; the stream keeps its own count.
template <class T>
class BSTSmartPointer
{
public:
    // Drops the reference and holds nothing.
    void Reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRef();
        }
    }

    T* ptr;  // 00
};

namespace BSResource
{
    enum class ErrorCode : std::uint32_t
    {
        kNone = 0
    };

    class Location;

    class StreamBase
    {
    public:
        // The upper bits of the flags count the references.
        static constexpr std::uint32_t kRefCountBeg = 0x1000;
        static constexpr std::uint32_t kRefCountMask = 0xFFFFF000;

        // Bits 1 to 3 of the flags are set while a stream is open.
        static constexpr long kOpenBits = 0xE;

        virtual ~StreamBase();       // 00
        virtual ErrorCode DoOpen();  // 01
        virtual void      Slot02();  // 02
        virtual void      Slot03();  // 03
        virtual void      Slot04();  // 04

        void SetFlags(long a_bits)
        {
            long seen;
            do {
                seen = flags;
                // other threads change the flags too
            } while (_InterlockedCompareExchange(&flags, seen | a_bits, seen) != seen);
        }

        // Marks the stream as open, then opens it.
        ErrorCode Open()
        {
            SetFlags(kOpenBits);
            return DoOpen();
        }

        // Gives up one reference; the last one deletes the stream.
        void DecRef()
        {
            std::uint32_t found = flags;
            std::uint32_t seen;
            std::uint32_t next;
            do {
                seen = found;
                next = seen - kRefCountBeg;
                // other threads change the count too
                found = _InterlockedCompareExchange(&flags, next, seen);
            } while (found != seen);
            if ((next & kRefCountMask) == 0) {
                delete this;
            }
        }

        std::uint64_t unk08;  // 08
        long          flags;  // 10
    };
    static_assert(offsetof(StreamBase, flags) == 0x10, "StreamBase::flags offset");

    class Stream : public StreamBase
    {
    public:
        virtual void Slot05();                            // 05
        virtual void Slot06();                            // 06
        virtual void Slot07();                            // 07
        virtual void Slot08();                            // 08
        virtual void Slot09();                            // 09
        virtual bool DoGetName(BSFixedString& a_dst) const;  // 0A
    };

    ErrorCode GetOrCreateStream(const char* a_name, BSTSmartPointer<Stream>& a_stream, bool a_writable, Location* a_start);  // compared callee: 0xecec80
}

class BSStorage
{
public:
    virtual ~BSStorage();   // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

namespace BSScript
{
    class IStore : public BSStorage
    {
    public:
        virtual bool Open(const char* a_fileName) = 0;  // 06
    };
}

namespace SkyrimScript
{
    // Reads the compiled file of a script.
    class Store : public BSScript::IStore
    {
    public:
        ~Store() override;                         // 00
        bool Open(const char* a_fileName) override;  // 06

        std::uint64_t                       position;     // 20
        BSTSmartPointer<BSResource::Stream> stream;       // 28
        BSFixedString                       relPath;      // 30
        bool                                hasOpenFile;  // 38
        bool                                fileIsGood;   // 39
    };
    static_assert(offsetof(Store, stream) == 0x28, "Store::stream offset");
    static_assert(offsetof(Store, fileIsGood) == 0x39, "Store::fileIsGood offset");
}
