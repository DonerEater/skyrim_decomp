// Source exposure: mixed (the pinned image listing; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x1397730 Starter1397730::Start
// CI hash: 0x1397730 ?Start@Starter1397730@@QEAAXPEAXPEBD@Z
// Adapted bodies: none
#include "Starter1397730.h"

#include <utility>

// Does nothing when something is held already; otherwise hands the text to the owner, if there is one, and starts.
void Starter1397730::Start(void* a_unk, const char* a_text)
{
    if (!held.load()) {
        if (unk328) {
            InlineText<char, 0x200> text(a_text);
            unk328->unk90 = std::move(text);
        }
        Unk05(a_unk);
    }
}
