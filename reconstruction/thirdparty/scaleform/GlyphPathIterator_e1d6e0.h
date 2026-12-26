// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// GlyphPathIterator_e1d6e0::ReadBounds, ArrayUnsafeLH_POD, Data, ValueAt, PathDataDecoder, ContainerType, ReadSInt15, pos, v, PathDataDecoderType, ReadBounds, Pos, XMin, YMin, XMax, YMax, MoveX, MoveY, NumContours, NumEdges, EdgePos, JumpToPos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ArrayUnsafeLH_POD_e1d6e0, PathDataDecoder_e1d6e0, GlyphPathIterator_e1d6e0, t, T, N: GUESS(low); reads the four bounds at the start of a glyph path
#pragma once

// Partial view of a growable byte array.
template <typename T, unsigned int N>
class ArrayUnsafeLH_POD_e1d6e0
{
public:
    T ValueAt(unsigned pos) const { return Data[pos]; }

    T* Data;  // 00
};

// Reads packed values from a path stream.
template <class ContainerType>
class PathDataDecoder_e1d6e0
{
public:
    // One byte when its low bit is clear, two bytes otherwise; returns the number read.
    unsigned ReadSInt15(unsigned pos, int* v) const
    {
        int t = static_cast<signed char>(Data->ValueAt(pos));
        if ((t & 1) == 0) {
            *v = t >> 1;
            return 1;
        }
        t = int((t >> 1) & 0x7f);
        *v = int(t | (static_cast<signed char>(Data->ValueAt(pos + 1)) << 7));
        return 2;
    }

    const ContainerType* Data;  // 00
};

// Partial view of Scaleform::GFx::GlyphPathIterator.
template <class ContainerType>
class GlyphPathIterator_e1d6e0
{
public:
    typedef PathDataDecoder_e1d6e0<ContainerType> PathDataDecoderType;
    void ReadBounds(unsigned pos);

    PathDataDecoderType Data;         // 00
    unsigned            Pos;          // 08
    short               XMin;         // 0C
    short               YMin;         // 0E
    short               XMax;         // 10
    short               YMax;         // 12
    int                 MoveX;        // 14
    int                 MoveY;        // 18
    unsigned            NumContours;  // 1C
    unsigned            NumEdges;     // 20
    unsigned            EdgePos;      // 24
    bool                JumpToPos;    // 28
};
