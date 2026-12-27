// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through CharStringCtorLeaf156b5e0_156b5e0.h, the anonymous sibling study reference).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e1c0 Function156e1c0
// CI hash: 0x156e1c0 ?Function156e1c0@@YA?AV?$CharStringCtorLeaf156b5e0@D@@DAEBV1@@Z
// Adapted bodies: none.
#include "FreeFunction_156e1c0.h"

// Makes a string of one character and puts the given text behind it.
CharStringCtorLeaf156b5e0<char> Function156e1c0(char ch, const CharStringCtorLeaf156b5e0<char>& suffix)
{
    CharStringCtorLeaf156b5e0<char> result(ch);
    result.Append(suffix.data);
    return result;
}
