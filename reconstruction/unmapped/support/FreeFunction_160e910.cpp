// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x160e910 Function160e910
// Adapted bodies: none
#include "FreeFunction_160e910.h"

// Draws all parts of the text.
void Function160e910(MarkdownText160e910* a_text)
{
    for (std::size_t i = 0; i < a_text->parts.size(); ++i) {
        a_text->parts[i].Draw();
    }
}
