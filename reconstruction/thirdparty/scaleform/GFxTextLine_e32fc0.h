// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GFxTextLineGlyph, index, advance, lengthFlags, GFxTextLine, kSmall, kHasFormats, Small, flags, paragraphId, position, glyphCount: GUESS(low)
// firstGlyph, Large, IsSmall, HasFormats, GetGlyphCount, GetGlyphs, GetFormats, ClearGlyphCount, small, large, GFxTextLineAllocator, FreeLine: GUESS(low)
// ReleaseFormats: GUESS(low)
#pragma once

#include "GRefCountImplCore.h"

// One glyph of a line.
struct GFxTextLineGlyph
{
    std::uint16_t index;        // 00
    std::uint16_t unk02;        // 02
    std::uint16_t advance;      // 04
    std::uint16_t lengthFlags;  // 06
};
static_assert(sizeof(GFxTextLineGlyph) == 0x8, "GFxTextLineGlyph size");

// One line of a text field. Most lines are short and use the small form, whose counters have fewer bits.
// The glyphs follow the line itself, and the formats follow the glyphs.
struct GFxTextLine
{
    static constexpr std::uint32_t kSmall = 0x80000000;
    static constexpr std::uint32_t kHasFormats = 0x40000000;

    struct Small
    {
        std::uint32_t flags;          // 00
        std::uint32_t paragraphId;    // 04
        std::uint32_t position;       // 08, the top byte is the length
        std::uint32_t unk0C[4];       // 0C
        std::uint8_t  glyphCount;     // 1C
        std::uint8_t  unk1D;          // 1D
        GFxTextLineGlyph firstGlyph;  // 1E
    };

    struct Large
    {
        std::uint32_t flags;          // 00
        std::uint32_t glyphCount;     // 04
        std::uint32_t position;       // 08
        std::uint32_t unk0C[4];       // 0C
        std::uint32_t paragraphId;    // 1C
        std::uint32_t unk20[2];       // 20
        std::uint16_t unk28;          // 28
        GFxTextLineGlyph firstGlyph;  // 2A
    };

    bool IsSmall() const { return (small.flags & kSmall) != 0; }
    bool HasFormats() const { return (small.flags & kHasFormats) != 0; }

    std::uint32_t GetGlyphCount() const { return IsSmall() ? small.glyphCount : large.glyphCount; }
    GFxTextLineGlyph* GetGlyphs() { return IsSmall() ? &small.firstGlyph : &large.firstGlyph; }

    // The formats start at the first multiple of eight behind the glyphs.
    void* GetFormats()
    {
        GFxTextLineGlyph* end = GetGlyphs() + GetGlyphCount();
        return reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(end) + 7) & ~static_cast<std::uintptr_t>(7));
    }

    void ClearGlyphCount()
    {
        if (IsSmall()) {
            small.glyphCount = 0;
        } else {
            large.glyphCount = 0;
        }
    }

    union
    {
        Small small;  // 00
        Large large;  // 00
    };
};
static_assert(offsetof(GFxTextLine::Small, firstGlyph) == 0x1E, "GFxTextLine::Small::firstGlyph offset");
static_assert(offsetof(GFxTextLine::Large, firstGlyph) == 0x2A, "GFxTextLine::Large::firstGlyph offset");

// Gives the memory of lines back.
class GFxTextLineAllocator
{
public:
    void        FreeLine(GFxTextLine* a_line);                                                   // compared: 0xe32fc0
    static void ReleaseFormats(GFxTextLineGlyph* a_glyphs, std::uint32_t a_count, void* a_formats);  // callee at 0xe336e0
};
