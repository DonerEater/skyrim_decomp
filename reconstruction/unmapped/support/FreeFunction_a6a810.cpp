// Source exposure: mixed (the pinned image listing; community and symbol-file declarations through the included bscore/MemoryManager.h).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa6a810 Functiona6a810
// Adapted bodies: none
#include "FreeFunction_a6a810.h"

// Clears both lists on owner and lazily creates its store using the formatted global directory path when absent.
void Functiona6a810(Owner_a6a810* owner)
{
    Functiona769b0(&owner->list10);
    Functiona769b0(&owner->list28);
    if (owner->store08 == nullptr) {
        FixedString_a6a810 path;
        path.Format(g_fmt_a6a810, g_dir_a6a810);
        owner->store08 = std::make_unique<Store_a6a810>(path.QString());
    }
}
