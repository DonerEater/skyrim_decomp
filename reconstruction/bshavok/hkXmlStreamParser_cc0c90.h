// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkXmlStreamParser, hkXmlStreamParser::ctor, hkXmlLexAnalyzer, hkXmlLexAnalyzer::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStreamReader, hkXmlAllocatorTag, hkXmlBuffer10, hkXmlArray, memSizeAndFlags,
// referenceCount, buffer10, array28, array38, lexAnalyzer48, arrayA0, lastTokenB0,
// data, size, capacityAndFlags, unknown00: GUESS(low)
// entries, numEntries, hashMod, unk10: GUESS(low); as in the hash maps of hkCachedHashMap_abf820.h, with one unknown value behind them
#pragma once

#include <cstddef>
#include <cstdint>

class hkStreamReader;

struct hkXmlAllocatorTag
{
};

struct hkXmlBuffer10
{
    explicit hkXmlBuffer10(hkXmlAllocatorTag a_tag);  // external: 0xab5560

    void*         entries;     // 00
    std::int32_t  numEntries;  // 08
    std::int32_t  hashMod;     // 0C
    std::uint64_t unk10;       // 10
};
static_assert(sizeof(hkXmlBuffer10) == 0x18, "hkXmlBuffer10 size");

struct hkXmlArray
{
    hkXmlArray()
        : data(nullptr)
        , size(0)
        , capacityAndFlags(0x80000000U)
    {
    }

    void* data;                      // 00
    std::int32_t size;               // 08
    std::uint32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(hkXmlArray) == 0x10, "hkXmlArray size");

struct hkXmlLexAnalyzer
{
    explicit hkXmlLexAnalyzer(hkStreamReader* a_reader);  // external: 0xcc79d0

    std::uint8_t unknown00[0x58];  // 00
};
static_assert(sizeof(hkXmlLexAnalyzer) == 0x58, "hkXmlLexAnalyzer size");

class hkReferencedObject
{
public:
    hkReferencedObject()
        : memSizeAndFlags(0xFFFFU)
        , referenceCount(1)
    {
    }

    virtual ~hkReferencedObject();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t referenceCount;    // 0A
    std::uint32_t pad0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkXmlStreamParser : public hkReferencedObject
{
public:
    explicit hkXmlStreamParser(hkStreamReader* a_reader);  // compared: 0xcc0c90
    virtual ~hkXmlStreamParser() override;

    hkXmlBuffer10 buffer10;          // 10
    hkXmlArray array28;              // 28
    hkXmlArray array38;              // 38
    hkXmlLexAnalyzer lexAnalyzer48;  // 48
    hkXmlArray arrayA0;              // A0
    std::int32_t lastTokenB0;        // B0
    std::uint32_t padB4;             // B4
};
static_assert(offsetof(hkXmlStreamParser, buffer10) == 0x10, "hkXmlStreamParser::buffer10 offset");
static_assert(offsetof(hkXmlStreamParser, array28) == 0x28, "hkXmlStreamParser::array28 offset");
static_assert(offsetof(hkXmlStreamParser, array38) == 0x38, "hkXmlStreamParser::array38 offset");
static_assert(offsetof(hkXmlStreamParser, lexAnalyzer48) == 0x48, "hkXmlStreamParser::lexAnalyzer48 offset");
static_assert(offsetof(hkXmlStreamParser, arrayA0) == 0xA0, "hkXmlStreamParser::arrayA0 offset");
static_assert(offsetof(hkXmlStreamParser, lastTokenB0) == 0xB0, "hkXmlStreamParser::lastTokenB0 offset");
static_assert(sizeof(hkXmlStreamParser) == 0xB8, "hkXmlStreamParser size");
