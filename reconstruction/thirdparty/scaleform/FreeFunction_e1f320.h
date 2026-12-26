// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TextureGlyphData, TextureGlyph, GlyphVisitor: STANDIN GUESS(low)
// VisitTextureGlyphs, TextureGlyphData::glyphs, TextureGlyphData::glyphCount: GUESS(low)
// TextureGlyph::Slot00, GlyphVisitor::Slot00, GlyphVisitor::Visit: GUESS(low)
// unk00, unk08, unk0C, unk10, unk18, unk20, unk24, unk28, unk2C, unk30, unk34: GUESS(low)
// data, visitor, index, glyph, total, i: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

// One texture glyph.
struct TextureGlyph {
    virtual void Slot00();  // 00

    std::int32_t  unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    void*         unk18;  // 18
    float         unk20;  // 20
    float         unk24;  // 24
    float         unk28;  // 28
    float         unk2C;  // 2C
    float         unk30;  // 30
    float         unk34;  // 34
};
static_assert(sizeof(TextureGlyph) == 0x38, "TextureGlyph size");

// What the walk calls for each glyph.
class GlyphVisitor {
public:
    virtual void Slot00();
    // Called once per glyph with its index.
    virtual void Visit(std::uint32_t index, TextureGlyph* glyph);
};

// The glyph array of a font and its count.
struct TextureGlyphData {
    std::uint8_t  unk00[0x28];
    TextureGlyph* glyphs;
    std::uint64_t glyphCount;
};

// Hands every texture glyph to the visitor in order.
void VisitTextureGlyphs(TextureGlyphData* data, GlyphVisitor* visitor);  // compared: 0xe1f320

static_assert(offsetof(TextureGlyphData, glyphs) == 0x28, "glyphs sit at 0x28");
static_assert(offsetof(TextureGlyphData, glyphCount) == 0x30, "glyphCount sits at 0x30");
