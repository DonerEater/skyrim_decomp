// Source exposure: mixed (community declarations; CrashLogger PDB names through GFxValue_9a8880.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus, ConstructibleObjectMenu, craftingMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetDescription, a_text, unk00, g_string18eecd4, g_string1973a30: GUESS(low)
// GFxValue: declared in the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxValue_9a8880.h"

// The names of the description field and of the member that holds its text.
extern const char g_string1973a30[];  // data at 0x1973a30
extern const char g_string18eecd4[];  // data at 0x18eecd4

namespace CraftingSubMenus
{
    // The forge, the smelter and the other benches that build objects. Only the menu's script object is declared.
    class ConstructibleObjectMenu
    {
    public:
        void SetDescription(const char* a_text);  // compared: 0x9264c0

        std::uint8_t unk00[0x38];  // 00
        GFxValue     craftingMenu; // 38
    };
    static_assert(offsetof(ConstructibleObjectMenu, craftingMenu) == 0x38, "ConstructibleObjectMenu craftingMenu offset");
}
