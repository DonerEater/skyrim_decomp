// Source exposure: mixed (community declarations; the pinned image listing; the executable's run-time type information; through bscore/BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResourceNiBinaryStream, stream, buffer, streamPos, a_buffer, a_bytes, a_componentSizes, a_numComponents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream, BufferInfo, ReadFn, WriteFn, a_this, good, seek, tell, get_info, set_endian_swap, a_numBytes, a_buf, a_doSwap, _absoluteCurrentPos, _readFn, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base and the slots as in the run-time type information and class table of the image
// BSResource, BSResource::Stream, BufferType, GetThreadScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the image passes GetThreadScrapHeap a zero argument the community header does not have
// BSResourceNiBinaryStream::Functionf01a70, Functionf018a0, Functioneae2e0, Function121210, a_manager, a_reserved, a_data, a_block, unk0C: GUESS(low)
// Adapted bodies: none in this file; the .cpp names the one it holds
// Copy_10c240, MemoryManager, ScrapHeap: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTScatterTable.h"
#include "../bscore/MemoryManager.h"
#include "../unmapped/support/FreeFunction_159bab0.h"

// Gives the scrap heap of the running thread. A member of the memory manager; the merged class does not declare it, so it takes
// the manager as its first argument here, as in the merged bshavok/bhkRigidBody_10568d0.h.
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

void Function121210(void* a_block);                                                              // callee at 0x121210; gives a game heap block back
void Functioneae2e0(void* a_data, std::uint32_t a_bytes, const std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // callee at 0xeae2e0; guess: swaps the byte order of the components

namespace BSResource
{
    class Stream;
}

// The base of the engine's binary streams.
class NiBinaryStream
{
public:
    struct BufferInfo;

    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();                             // 00
    virtual bool          good() const = 0;                // 01
    virtual void          seek(std::int32_t a_numBytes) = 0;  // 02
    virtual std::uint32_t tell() const;                    // 03
    virtual void          get_info(BufferInfo& a_buf);     // 04
    virtual void          set_endian_swap(bool a_doSwap) = 0;  // 05

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn*       _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// Partial view: the member after the stream position is left out.
class BSResourceNiBinaryStream : public NiBinaryStream
{
public:
    ~BSResourceNiBinaryStream() override;            // 00
    bool          good() const override;                 // 01
    void          seek(std::int32_t a_numBytes) override;  // 02
    std::uint32_t tell() const override;                 // 03
    void          get_info(BufferInfo& a_buf) override;  // 04
    void          set_endian_swap(bool a_doSwap) override;  // 05

    struct BufferType;

    // Writes bytes whose components are stored in the other byte order; without component sizes the bytes go out unchanged.
    std::uint32_t Functionf01a70(const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // compared: 0xf01a70

    std::uint32_t Functionf018a0(const void* a_buffer, std::uint32_t a_bytes);  // callee at 0xf018a0; writes the bytes as they are; its merged unit declares no result; that it gives the number of bytes written is read from this caller, which returns it

    BSResource::Stream* stream;     // 20
    BufferType*         buffer;     // 28
    std::uint64_t       streamPos;  // 30; 64 bits wide in this build, as the merged units of the class have it
};
static_assert(offsetof(BSResourceNiBinaryStream, streamPos) == 0x30, "BSResourceNiBinaryStream::streamPos offset");
