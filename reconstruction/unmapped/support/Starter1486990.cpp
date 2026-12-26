// Source exposure: mixed (the pinned image listing; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x1486990 Starter1486990::Start
// CI hash: 0x1486990 ?Start@Starter1486990@@QEAAXPEAXPEBD@Z
// Adapted bodies: none
#include "Starter1486990.h"

#include <utility>

// Hands the text to the owner when nothing is held yet, then starts in any case.
void Starter1486990::Start(void* a_unk, const char* a_text)
{
    if (!held.load() && unk1098) {
        InlineText<char, 0x200> text(a_text);
        unk1098->unk90 = std::move(text);
    }
    Unk05(a_unk);
}
