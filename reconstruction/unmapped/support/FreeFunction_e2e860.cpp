// Source exposure: mixed (this project's unit for 0xe46d40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xe2e860 TrimLineEnds_e2e860
#include "FreeFunction_e2e860.h"

// Cuts the line ends off, one character at a time.
void TrimLineEnds_e2e860(WideStrE46d40* a_text)
{
    std::int64_t length = a_text->len08;
    if (length > 0 && a_text->data00[length - 1] == 0) {
        --length;
    }
    for (std::int64_t i = length - 1; i >= 0; --i) {
        const std::uint16_t character = a_text->data00[i];
        if (character != 0x0A && character != 0x0D) {
            break;
        }
        --a_text->len08;
        a_text->data00[i] = 0;
    }
}
