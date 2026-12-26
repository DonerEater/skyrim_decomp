// Source exposure: mixed (this project's unit for 0xd0aa20; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xd0a930 ResolveLowercase_d0a930
#include "FreeFunction_d0a930.h"

// Makes sure that a string knows its form in small letters.
void ResolveLowercase_d0a930(const GASString& a_text)
{
    GASStringNode* const node = a_text.node;
    if (!node->lowercase) {
        node->ResolveLowercase();
    }
}
