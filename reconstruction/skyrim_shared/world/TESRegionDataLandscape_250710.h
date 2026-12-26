// Source exposure: mixed (community declarations; the executable's RTTI; sibling source f4_decomp, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing after the inline constructor in the merged header unmapped/support/TESRegionDataLandscape_250a90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructor of TESRegionDataLandscape (unmapped/support/TESRegionDataLandscape_250a90.h of this repository)
// TESRegionDataLandscape, TESRegionData: EXE_RTTI
// TESRegionDataLandscape, TESRegionData, TESTexture, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// TESRegionData::DataHeader, TESRegionData::dataHeader, flags, unk09, priority, unk0B, unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionDataLandscape::icon, TESTexture::textureName, TESTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionDataLandscape::TESRegionDataLandscape, TESRegionData::TESRegionData, TESTexture::TESTexture, BSFixedString::operator=, a_size, a_other, a_text, text, entry, newIcon, fileName, kFormContext: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_c_f4.cpp:113 resembles TESTexture::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class BSFixedString
{
public:
    BSFixedString& operator=(const char* a_text);  // compared callee: 0xeb1120

    const char* text;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class TESTexture
{
public:
    TESTexture();           // callee at 0x1f2950, not compared here
    virtual ~TESTexture();  // 00

    // Textures come from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFixedString textureName;  // 08
};
static_assert(offsetof(TESTexture, textureName) == 0x8, "textureName offset");
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESRegionData
{
public:
    // The header that every kind of region data starts with.
    struct DataHeader
    {
        std::uint8_t  flags;     // 0
        std::uint8_t  unk09;     // 1
        std::uint8_t  priority;  // 2
        std::uint8_t  unk0B;     // 3
        std::uint32_t unk0C;     // 4
    };

    TESRegionData(const TESRegionData& a_other);  // compared callee: 0x24fe90
    virtual ~TESRegionData();                     // 00

    DataHeader dataHeader;  // 08
};
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

class TESRegionDataLandscape : public TESRegionData
{
public:
    TESRegionDataLandscape(const TESRegionDataLandscape& a_other);  // compared: 0x250710
    ~TESRegionDataLandscape() override;                             // 00

    TESTexture* icon;  // 10
};
static_assert(offsetof(TESRegionDataLandscape, icon) == 0x10, "icon offset");
static_assert(sizeof(TESRegionDataLandscape) == 0x18, "TESRegionDataLandscape size");
