// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontDataCompactedGfx, GFxFontDataCompactedGfx::~GFxFontDataCompactedGfx: CRASHLOGGER_PDB(59818@2026.10.24)
// GArray, GArray::data, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxFontBase, CompactedFont, CompactedGlyphProvider, name, unk18, textureGlyphData, fontData, glyphs, provider, decoder, unk08, unk10, scratch, unk80, unk88, unk90, a_data: GUESS(low)
// GRefCountNTSImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxState_e6d820.h"

class GRefCountNTSImpl;

// A growable array; only its members are known here.
template <class T>
class GArray
{
public:
    GArray() : data(nullptr), size(0), capacity(0) {}

    T* data;                 // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// What every font starts with: its name and the textures of its glyphs, if it has some.
class GFxFontBase : public GRefCountImpl
{
public:
    GFxFontBase() : name(nullptr), unk18(0), textureGlyphData(nullptr) {}
    ~GFxFontBase() override;  // 00

    char* name;                          // 10
    std::uint64_t unk18;                 // 18
    GRefCountNTSImpl* textureGlyphData;  // 20
};
static_assert(sizeof(GFxFontBase) == 0x28, "GFxFontBase size");

// Reads glyphs out of the packed font data.
struct CompactedFont
{
    explicit CompactedFont(const GArray<std::uint8_t>& a_data) : data(&a_data) {}

    const GArray<std::uint8_t>* data;  // 00
    std::uint64_t unk08;               // 08
    std::uint64_t unk10;               // 10
    GArray<std::uint8_t> scratch;      // 18
};
static_assert(sizeof(CompactedFont) == 0x30, "CompactedFont size");

// The counted object that hands the packed glyphs to the renderer.
class CompactedGlyphProvider : public GRefCountImpl
{
public:
    explicit CompactedGlyphProvider(const GArray<std::uint8_t>& a_data) : decoder(a_data) {}
    ~CompactedGlyphProvider() override;  // 00

    CompactedFont decoder;  // 10
};
static_assert(sizeof(CompactedGlyphProvider) == 0x40, "CompactedGlyphProvider size");

// A font whose glyphs stay packed in one block of memory. Partial: other units of the font classes keep their own declarations.
class GFxFontDataCompactedGfx : public GFxFontBase
{
public:
    GFxFontDataCompactedGfx();            // compared: 0xe17dd0
    ~GFxFontDataCompactedGfx() override;  // 00

    GArray<std::uint8_t> fontData;    // 28
    CompactedGlyphProvider provider;  // 40
    std::uint64_t unk80;              // 80
    std::uint64_t unk88;              // 88
    std::uint64_t unk90;              // 90
};
static_assert(offsetof(GFxFontDataCompactedGfx, provider) == 0x40, "GFxFontDataCompactedGfx::provider offset");
static_assert(sizeof(GFxFontDataCompactedGfx) == 0x98, "GFxFontDataCompactedGfx size");
