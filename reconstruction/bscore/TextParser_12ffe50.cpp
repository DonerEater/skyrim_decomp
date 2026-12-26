// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TextParser_12ffe50::TextParser_12ffe50.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12ffe50 TextParser_12ffe50::TextParser_12ffe50
// CI hash: 0x12ffe50 ??0TextParser_12ffe50@@QEAA@PEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142670000_4_o2.cpp:530
// Adapted bodies: TextParser_12ffe50::TextParser_12ffe50.
#include "TextParser_12ffe50.h"

// Copies the text; there are no states yet.
TextParser_12ffe50::TextParser_12ffe50(const char* a_text)
    : text(a_text), states(nullptr), stateEnd(nullptr), stateCapacity(nullptr), unknown1038(nullptr)
{
}
