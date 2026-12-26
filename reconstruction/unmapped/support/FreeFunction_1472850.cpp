// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1472850 Function1472850
// CI hash: 0x1472850 ?Function1472850@@YA_KPEBD_K@Z
// Adapted bodies: none.
#include "FreeFunction_1472850.h"

#include "../../leaves/RecordUpdates.h"

namespace
{
// Returns the closing quote, or the end. a_length still counts the opening quote before a_text; afterwards it counts what is left from the result on.
inline const char* SkipQuoted(const char* a_text, std::size_t& a_length)
{
    while (--a_length != 0 && *a_text != '"') {
        ++a_text;
    }
    return a_text;
}

// The same for a bracketed list. Counts one for each comma, and one more when a letter or digit stands between the last
// comma and the closing bracket.
inline const char* SkipList(const char* a_text, std::size_t& a_length, std::size_t& a_count)
{
    bool filled = false;
    while (--a_length != 0) {
        if (*a_text == ']') {
            if (filled) {
                ++a_count;
            }
            break;
        }
        if (*a_text == ',') {
            filled = false;
            ++a_count;
        } else if (RecordUpdates::IsAsciiAlphanumeric_128eeb0(*a_text)) {
            filled = true;
        }
        ++a_text;
    }
    return a_text;
}
}

// Counts the items of a text: one for each colon, and those of each bracketed list. Quoted text is skipped.
std::size_t Function1472850(const char* a_text, std::size_t a_length)
{
    std::size_t count = 0;
    while (a_length != 0) {
        if (*a_text == '"') {
            a_text = SkipQuoted(a_text + 1, a_length);
            if (a_length == 0) {
                break;
            }
        } else if (*a_text == '[') {
            a_text = SkipList(a_text + 1, a_length, count);
            if (a_length == 0) {
                break;
            }
        } else if (*a_text == ':') {
            ++count;
        }
        ++a_text;
        --a_length;
    }
    return count;
}
