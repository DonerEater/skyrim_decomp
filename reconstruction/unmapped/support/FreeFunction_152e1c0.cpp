// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152e1c0 WriteKindText
// CI hash: 0x152e1c0 ?WriteKindText@@YAXHPEADI@Z
// Adapted bodies: none
#include "FreeFunction_152e1c0.h"

#include <cstring>

#include "../../bscore/Unlock118990.h"

// Writes the first text into the buffer and, for kind 1, adds the second one.
void WriteKindText(std::int32_t a_kind, char* a_buffer, std::uint32_t a_size)
{
    Unlock118990::Function118990(a_buffer, a_size, g_text1b41260);
    if (a_kind == 1) {
        strcat_s(a_buffer, a_size, g_text1b41270);
    }
}
