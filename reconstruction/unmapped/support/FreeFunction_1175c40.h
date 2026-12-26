// Source exposure: mixed (community headers through BSFixedString.h and MemoryManager.h; sibling sources and symbol-file names through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NamedRecord_1175c40, Stream_1175c40, OutHolder_1175c40, ReadStream_1175c40, GetEmpty, GetData, Open, Close, Read, SetFlags, ClearFlags, VFunc0, VFunc3, VFunc4, VFunc5, size, name, flags, unk00, unk0C, record, oldValue, a_base, a_extra, a_ptr, a_size, a_name, a_buffer, a_count, a_bytesRead, a_mask, a_unused0, a_stream, a_unused2, a_out: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"

class NamedRecord_1175c40
{
public:
    NamedRecord_1175c40(std::uint32_t a_size, const BSFixedString& a_name) :
        size(a_size),
        name(a_name)
    {
    }

    static void* operator new(std::size_t a_base, std::uint32_t a_extra)
    {
        return MemoryManager::Instance().Allocate(a_base + a_extra, 0, false);
    }

    static void operator delete(void* a_ptr, std::uint32_t);  // callee at 0x11754d0

    static const NamedRecord_1175c40& GetEmpty();  // callee at 0x1177190

    void* GetData()
    {
        return size != 0 ? reinterpret_cast<void*>(this + 1) : nullptr;
    }

    std::uint32_t size;  // 00
    BSFixedString name;  // 08
};
static_assert(offsetof(NamedRecord_1175c40, name) == 0x8, "NamedRecord_1175c40::name offset");
static_assert(sizeof(NamedRecord_1175c40) == 0x10, "NamedRecord_1175c40 size");

class Stream_1175c40
{
public:
    virtual void VFunc0() = 0;                                                           // 00
    virtual std::uint32_t Open() = 0;                                                    // 01
    virtual void Close() = 0;                                                            // 02
    virtual void VFunc3() = 0;                                                           // 03
    virtual void VFunc4() = 0;                                                           // 04
    virtual void VFunc5() = 0;                                                           // 05
    virtual void Read(void* a_buffer, std::uint64_t a_count, std::uint64_t* a_bytesRead) = 0;  // 06

    void SetFlags(long a_mask)
    {
        long oldValue;
        do {
            oldValue = flags;
            // atomic: set stream state bits via compare-exchange loop
        } while (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&flags), oldValue | a_mask, oldValue) != oldValue);
    }

    void ClearFlags(long a_mask)
    {
        long oldValue;
        do {
            oldValue = flags;
            // atomic: clear stream state bits via compare-exchange loop
        } while (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&flags), oldValue & ~a_mask, oldValue) != oldValue);
    }

    std::uint32_t size;   // 08
    std::uint32_t unk0C;  // 0C
    long flags;           // 10
};
static_assert(offsetof(Stream_1175c40, size) == 0x8, "Stream_1175c40::size offset");
static_assert(offsetof(Stream_1175c40, flags) == 0x10, "Stream_1175c40::flags offset");

struct OutHolder_1175c40
{
    std::uint8_t unk00[0x28];            // 00
    const NamedRecord_1175c40* record;   // 28
};
static_assert(offsetof(OutHolder_1175c40, record) == 0x28, "OutHolder_1175c40::record offset");

void ReadStream_1175c40(void* a_unused0, Stream_1175c40** a_stream, void* a_unused2, const BSFixedString* a_name, OutHolder_1175c40* a_out);  // compared: 0x1175c40
