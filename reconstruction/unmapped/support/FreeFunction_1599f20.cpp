// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1599f20 Function1599f20
// CI hash: 0x1599f20 ?Function1599f20@@YAXPEBD@Z
// Adapted bodies: none
#include "FreeFunction_1599f20.h"

// Adds a copy of a text to the end of a global list.
void Function1599f20(const char* a_text)
{
    if (a_text) {
        g_texts3699be8.Append(a_text);
    }
}
