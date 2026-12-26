// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names and sibling sources through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x20d060 GameText20d060::GameText20d060
// CI hash: 0x20d060 ??0GameText20d060@@QEAA@PEBD@Z
// Adapted bodies: none
#include "GameText20d060_20d060.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context for the text of the game's own data.
    constexpr std::uint32_t kTextContext = 0x64;
}

// Makes a pooled string of a text; no text and an empty one give the shared empty string.
GameText20d060::GameText20d060(const char* a_text)
{
    AutoMemContext context(kTextContext);
    if (a_text && *a_text) {
        Set(a_text, 0);
    } else {
        Copy(EmptyString17eed0());
    }
}
