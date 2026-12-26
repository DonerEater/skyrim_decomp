// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GlyphLinee087c0, GlyphIteratore087c0, GlyphEntrye087c0, HighlightRangee087c0, HighlightStatee087c0: GUESS(low) STANDIN; the classes are not identified
// GlyphLinee087c0::Begin, GlyphLinee087c0::IsCompact, GlyphEntrye087c0::flags, HighlightRangee087c0::HighlightRangee087c0, HighlightRangee087c0::kNoPlace, HighlightRangee087c0::start, HighlightRangee087c0::length, HighlightRangee087c0::offset, HighlightStatee087c0::HighlightStatee087c0, HighlightStatee087c0::current, GlyphIteratore087c0::GlyphIteratore087c0, GlyphIteratore087c0::ReadFormat, GlyphIteratore087c0::glyph, GlyphIteratore087c0::end, GlyphIteratore087c0::formatData, GlyphIteratore087c0::highlight, a_glyphs, a_count, a_formatData: GUESS(low)
// HeaderE331c0, Functione331c0, flags, compactCount, compactTail, fullCount, fullTail: from FreeFunction_e331c0.h, labelled there
// Adapted bodies: none.
#pragma once

#include "../../unmapped/support/FreeFunction_e331c0.h"

#include <cstddef>
#include <cstdint>

// One glyph of a line of text.
struct GlyphEntrye087c0
{
    std::uint16_t unk00[3];  // 00
    std::uint16_t flags;     // 06, 0xe33f40 reads from the bits 14 to 11 which data the format list has for this glyph
};
static_assert(sizeof(GlyphEntrye087c0) == 0x8, "GlyphEntrye087c0 size");

// A highlighted range of the text; a new one is empty and nowhere.
struct HighlightRangee087c0
{
    static constexpr std::uint64_t kNoPlace = ~std::uint64_t{ 0 };

    HighlightRangee087c0() :
        start(kNoPlace), length(0), offset(kNoPlace), unk18(0), unk20(0), unk28(0), unk30(0), unk38(0)
    {
    }

    std::uint64_t start;   // 00
    std::uint64_t length;  // 08
    std::uint64_t offset;  // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
    std::uint8_t  unk38;   // 38, flags in 0xe33f40
};
static_assert(sizeof(HighlightRangee087c0) == 0x40, "HighlightRangee087c0 size");

struct HighlightStatee087c0
{
    HighlightStatee087c0()
    {
        unk00 = unk08 = 0;
    }

    std::uint64_t        unk00;    // 00
    std::uint64_t        unk08;    // 08
    HighlightRangee087c0 current;  // 10
};
static_assert(sizeof(HighlightStatee087c0) == 0x50, "HighlightStatee087c0 size");

// Walks over the glyphs of a line together with the formats that start at them.
class GlyphIteratore087c0
{
public:
    GlyphIteratore087c0(GlyphEntrye087c0* a_glyphs, std::uint32_t a_count, void* a_formatData) :
        unk70(0), unk78(0), unk80(nullptr), unk88(nullptr), unk90(0)
    {
        glyph = a_glyphs;
        end = a_glyphs + a_count;
        formatData = a_formatData;
        ReadFormat();
    }

    // Takes the data that belongs to the current glyph from the format list and moves on in the list.
    void ReadFormat();  // callee at 0xe33f40

    GlyphEntrye087c0*    glyph;       // 00
    GlyphEntrye087c0*    end;         // 08
    void*                formatData;  // 10
    std::uint64_t        unk18;       // 18
    HighlightStatee087c0 highlight;   // 20
    std::uint64_t        unk70;       // 70, two 32-bit numbers in 0xe33f40
    std::uint32_t        unk78;       // 78
    void*                unk80;       // 80
    void*                unk88;       // 88
    std::uint64_t        unk90;       // 90, a number in 0xe33f40
};
static_assert(offsetof(GlyphIteratore087c0, highlight) == 0x20, "highlight offset");
static_assert(offsetof(GlyphIteratore087c0, unk90) == 0x90, "unk90 offset");

// A line of text: the header, the glyphs and then the format list.
class GlyphLinee087c0 : public HeaderE331c0
{
public:
    // A compact line has a smaller header.
    bool IsCompact() const { return (flags >> 31) != 0; }

    // Returns an iterator at the first glyph of the line.
    GlyphIteratore087c0 Begin();  // compared: 0xe087c0
};
