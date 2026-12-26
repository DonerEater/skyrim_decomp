// Source exposure: mixed (this project's unit for 0xe44b00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xe45d40 TextParagraph_e45d40::MoveFormatOfEnd
#include "TextParagraph_e45d40.h"

// Makes room for one character in front of the null at the end of the paragraph and drops the place behind it, in the formats only.
void TextParagraph_e45d40::MoveFormatOfEnd()
{
    if (HasNull()) {
        const std::uint64_t end = GetLength();
        formats.Insert(end, 1);
        formats.Remove(end + 1, 1);
    }
}
