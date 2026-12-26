// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Scaleform::Render::Text::Paragraph_e3bc70::CharactersIterator::operator+=.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe3bc70 Scaleform::Render::Text::Paragraph_e3bc70::CharactersIterator::operator+=
// CI hash: 0xe3bc70 ??YCharactersIterator@Paragraph_e3bc70@Text@Render@Scaleform@@QEAAX_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_7_o2.cpp:1781
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_7_o2.cpp:1 resembles CharactersIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Scaleform::Render::Text::Paragraph_e3bc70::CharactersIterator::operator+=.
#include "Paragraph_e3bc70.h"

namespace Scaleform
{
namespace Render
{
namespace Text
{
// Advances the character iterator by n positions.
void Paragraph_e3bc70::CharactersIterator::operator+=(unsigned __int64 n)
{
    for (unsigned __int64 i = 0; i < n; ++i)
        operator++();
}
}
}
}
