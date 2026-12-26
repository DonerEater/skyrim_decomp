// Source exposure: mixed (sibling symbol map; names and declarations from community headers; base classes, sizes and
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiBinaryStream::get_info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BufferInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream::ctor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiBinaryStream::DoByteSwap: SYMBOLS(tesv-2013-map)
// a_componentSizes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of the stream's read and write calls
// a_data, a_size, a_componentCount: GUESS(low)
// unknown08: GUESS(low)
#pragma once

#include <cstdint>

// BufferInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class BufferInfo
{
public:
    std::uint64_t data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint32_t flags;
};

class NiBinaryStream
{
public:
    virtual void get_info(BufferInfo& a_buf);  // compared: 0xeae190
    NiBinaryStream();  // compared: 0xeae130
    static void DoByteSwap(void* a_data, std::uint32_t a_size, const std::uint32_t* a_componentSizes, std::uint32_t a_componentCount);  // compared: 0xeae2e0

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint32_t unknown08;  // 08
    std::uint32_t unknown0C;  // 0C
    std::uint64_t unknown10;  // 10
    std::uint64_t unknown18;  // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");
