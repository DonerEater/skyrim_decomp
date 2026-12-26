// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niscreenelementsdata.cpp:575 (similar body: NiBinaryStream::Write, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// BSFixedString, NiBinaryStream, ReadFn, WriteFn, a_buffer, a_bytes, a_componentSizes, _writeFn, _absoluteCurrentPos, _readFn, NiStream, fixedStrings, iStr, oStr, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data: CRASHLOGGER_PDB(59818@2026.10.24)
// _size, SaveFixedStringTable, Write, NiTLargeArray, GetSize, GetBase, GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// data, a_components, written, unk0C, _freeIdx, a_index, _capacity, _growthSize, unk008: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    std::uint32_t size() const;  // callee at 0xeb1380

    const char* data() const { return _data; }

private:
    const char* _data;  // 00
};

// A stream that writes through a function chosen when it is opened.
class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();  // 00

    // Writes bytes made of components of the given sizes.
    std::uint32_t Write(const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_components)
    {
        const std::uint32_t written = _writeFn(this, a_buffer, a_bytes, a_componentSizes, a_components);
        _absoluteCurrentPos += written;
        return written;
    }

private:
    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn*       _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};

template <class T>
class NiTLargeArray
{
public:
    virtual ~NiTLargeArray();  // 00

    // The places in use, with any holes between them.
    std::uint32_t GetSize() const { return _freeIdx; }
    T*            GetBase() const { return _data; }
    T&            GetAt(std::uint32_t a_index) const { return GetBase()[a_index]; }

private:
    T*            _data;        // 08
    std::uint32_t _capacity;    // 10
    std::uint32_t _freeIdx;     // 14
    std::uint32_t _size;        // 18
    std::uint32_t _growthSize;  // 1C
};
static_assert(sizeof(NiTLargeArray<BSFixedString>) == 0x20, "NiTLargeArray size");

class NiStream
{
public:
    virtual ~NiStream();  // 000

    void SaveFixedStringTable();  // compared: 0xee7ab0

private:
    std::uint8_t                 unk008[0x270];  // 008
    NiTLargeArray<BSFixedString> fixedStrings;   // 278
    NiBinaryStream*              iStr;           // 298
    NiBinaryStream*              oStr;           // 2A0
};
