// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Scaleform::GFx::CompactedFont_e1a9a0::GetGlyphShape, ReadUInt32, ReadUInt15, ReadBounds, readPathHeader, Data, Decoder, Pos, Count, refcount, NumGlyphs, GlyphInfoTablePos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Scaleform, GFx, CompactedFont_e1a9a0, ArrayUnsafe_e1a9a0, PathDataDecoder_e1a9a0, GlyphPathIterator_e1a9a0: GUESS(low); initializes a glyph path iterator for glyphIndex in a compacted font
#pragma once

namespace Scaleform
{
struct ArrayUnsafe_e1a9a0
{
    unsigned char* Data;

    // Returns the byte at index i.
    const unsigned char& operator[](unsigned int i) const { return Data[i]; }
};

namespace GFx
{
struct PathDataDecoder_e1a9a0
{
    // Reads a little-endian 32-bit unsigned integer at byte offset pos.
    unsigned int ReadUInt32(unsigned int pos) const
    {
        const unsigned char* d = &(*Data)[0];
        return d[pos] | (d[pos + 1] << 8) | (d[pos + 2] << 16) | (d[pos + 3] << 24);
    }

    // Reads a variable-length 1- or 2-byte unsigned integer at byte offset pos.
    unsigned int ReadUInt15(unsigned int pos, unsigned int* v) const
    {
        const unsigned char* d = &(*Data)[0];
        unsigned int b = d[pos];
        if (!(b & 1))
        {
            *v = b >> 1;
            return 1;
        }
        *v = (b >> 1) | (d[pos + 1] << 7);
        return 2;
    }

    const ArrayUnsafe_e1a9a0* Data;
};

struct GlyphPathIterator_e1a9a0
{
    void ReadBounds(unsigned int pos);  // external: 0xe1d6e0
    void readPathHeader();  // external: 0xe1f980

    PathDataDecoder_e1a9a0 Decoder;
    unsigned int Pos;
    char unk0c[0x10];
    unsigned int Count;
};

struct CompactedFont_e1a9a0
{
    void GetGlyphShape(unsigned int glyphIndex, GlyphPathIterator_e1a9a0* glyph) const;

    void* refcount[2];
    const PathDataDecoder_e1a9a0 Decoder;
    unsigned int NumGlyphs;
    unsigned int GlyphInfoTablePos;
};
}
}
