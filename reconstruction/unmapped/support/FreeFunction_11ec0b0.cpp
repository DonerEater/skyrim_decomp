// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Function11ec0b0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11ec0b0 Function11ec0b0
// CI hash: 0x11ec0b0 ?Function11ec0b0@@YAXPEBUSource_11ec0b0@@PEAUWriter_11ec0b0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_0_o2.cpp:300
// Adapted bodies: Function11ec0b0.
#include "FreeFunction_11ec0b0.h"

// Writes six header floats, a counted array of uint16 triples, and a counted array of float triples.
void Function11ec0b0(const Source_11ec0b0* source, Writer_11ec0b0* writer)
{
    writer->WriteFloat(source->unk00);
    writer->WriteFloat(source->unk04);
    writer->WriteFloat(source->unk08);
    writer->WriteFloat(source->unk0c);
    writer->WriteFloat(source->unk10);
    writer->WriteFloat(source->unk14);

    writer->WriteCount(source->count16);
    for (std::uint16_t index = 0; index < source->count16; ++index)
    {
        Ref_11ec0b0<const UInt16Triple_11ec0b0> triples = { source->entries16 };
        writer->WriteUInt16(triples.p[index].unk00);
        writer->WriteUInt16(triples.p[index].unk02);
        writer->WriteUInt16(triples.p[index].unk04);
    }

    writer->WriteCount(source->countFloat);
    for (std::uint16_t index = 0; index < source->countFloat; ++index)
    {
        Ref_11ec0b0<const FloatTriple_11ec0b0> triples = { source->entriesFloat };
        writer->WriteFloat(triples.p[index].unk00);
        writer->WriteFloat(triples.p[index].unk04);
        writer->WriteFloat(triples.p[index].unk08);
    }
}
