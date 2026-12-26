// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: GlyphPathIterator_e1d6e0::ReadBounds.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe1d6e0 GlyphPathIterator_e1d6e0::ReadBounds
// CI hash: 0xe1d6e0 ?ReadBounds@?$GlyphPathIterator_e1d6e0@V?$ArrayUnsafeLH_POD_e1d6e0@E$0BAF@@@@@QEAAXI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230eb30.cpp:1
// Adapted bodies: GlyphPathIterator_e1d6e0::ReadBounds.
#include "GlyphPathIterator_e1d6e0.h"

// Starts at pos and leaves the iterator behind the four values.
template <class ContainerType>
void GlyphPathIterator_e1d6e0<ContainerType>::ReadBounds(unsigned pos)
{
    int t;
    Pos = pos;
    Pos += Data.ReadSInt15(Pos, &t);
    XMin = static_cast<short>(t);
    Pos += Data.ReadSInt15(Pos, &t);
    YMin = static_cast<short>(t);
    Pos += Data.ReadSInt15(Pos, &t);
    XMax = static_cast<short>(t);
    Pos += Data.ReadSInt15(Pos, &t);
    YMax = static_cast<short>(t);
}

template class GlyphPathIterator_e1d6e0<ArrayUnsafeLH_POD_e1d6e0<unsigned char, 261> >;
