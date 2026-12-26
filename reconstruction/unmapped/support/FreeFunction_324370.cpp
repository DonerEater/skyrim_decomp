// Source exposure: mixed (names, declarations and the body from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation, its jumps rewritten as a loop; adapted bodies: Function324370.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x324370 Function324370
// CI hash: 0x324370 ?Function324370@@YA_NPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_5_o2.cpp:320
#include "FreeFunction_324370.h"

#include <cstdint>

namespace
{
// Where the scan stands inside one conversion. The names are chosen here.
enum class FormatState : std::uint32_t
{
    Text,
    Percent,
    Width,
    Point,
    Precision,
    Conversion
};
}  // namespace

// Returns true when every conversion in apText is a finished %f (flags, width and .precision allowed, '*' and %.f
// not) or %%, and there are at most 10 %f. A null apText is accepted.
bool Function324370(const char* apText)
{
    std::uint32_t count = 0;
    bool valid = true;
    FormatState state = FormatState::Text;
    for (const char* text = apText; valid && text && *text; ++text)
    {
        const char ch = *text;
        if (state == FormatState::Text)
        {
            if (ch == '%')
                state = FormatState::Percent;
            continue;
        }
        if (state == FormatState::Percent)
        {
            if (ch == '%')
            {
                state = FormatState::Text;
                continue;
            }
            switch (ch)
            {
            case ' ':
            case '#':
            case '+':
            case '-':
            case '0':
                continue;
            }
            state = FormatState::Width;
        }
        if (state == FormatState::Width)
        {
            if (isdigit(ch))
                continue;
            if (ch == '.')
            {
                state = FormatState::Point;
                continue;
            }
            if (ch == '*')
                valid = false;
            else
                state = FormatState::Conversion;
        }
        if (valid && (state == FormatState::Point || state == FormatState::Precision))
        {
            if (isdigit(ch))
            {
                state = FormatState::Precision;
                continue;
            }
            if (ch == '*' || state == FormatState::Point)
                return false;
            state = FormatState::Conversion;
        }
        if (valid && state == FormatState::Conversion)
        {
            valid = ch == 'f';
            state = FormatState::Text;
            ++count;
        }
    }
    return valid && state == FormatState::Text && count <= 10;
}
