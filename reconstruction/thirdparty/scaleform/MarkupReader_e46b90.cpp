// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MarkupReader_e46b90::SkipSpaces, MarkupReader_e46b90::SkipName.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe46b90 MarkupReader_e46b90::SkipSpaces
// CI hash: 0xe46b90 ?SkipSpaces@MarkupReader_e46b90@@QEAAXXZ
// 0xe46ac0 MarkupReader_e46b90::SkipName
// CI hash: 0xe46ac0 ?SkipName@MarkupReader_e46b90@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_5_o2.cpp:617
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_5_o2.cpp:505
// Adapted bodies: MarkupReader_e46b90::SkipSpaces, MarkupReader_e46b90::SkipName.
#include "MarkupReader_e46b90.h"

// Moves past any white space.
void MarkupReader_e46b90::SkipSpaces()
{
    while (!chars.IsFinished() && IsSpace_e46b90(static_cast<wchar_t>(chars.GetChar()))) {
        ++chars;
    }
}

// Moves past the name of the element that was just opened.
void MarkupReader_e46b90::SkipName()
{
    if (state == kStartElement) {
        while (!chars.IsFinished()) {
            const std::uint32_t character = chars.GetChar();
            if (character == '<' || character == '=' || character == '>' || character == '/' ||
                IsSpace_e46b90(static_cast<wchar_t>(character))) {
                break;
            }
            ++chars;
        }
    }
}
