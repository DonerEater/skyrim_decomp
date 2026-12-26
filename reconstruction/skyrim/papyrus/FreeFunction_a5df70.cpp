// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; sibling game-code names through bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: adapted; the entry, the lock and the owner follow skyrim/papyrus/FreeFunction_a5d9f0 of open pull request 4108 (commit 37670cbba4, same contributor, MIT), and the append follows the merged bscore/BSTArray_3aa130.h; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa5df70 FreeFunction_a5df70
// CI hash: 0xa5df70 ?FreeFunction_a5df70@@YAXII@Z
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: EntryArraya5df70::Append follows BSTArray::Add in the merged bscore/BSTArray_3aa130.h, which adapts fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
#include "FreeFunction_a5df70.h"

// Sets the value of a key in the global list while holding its lock, adding an entry when the key is new. A value of zero is ignored.
void FreeFunction_a5df70(std::uint32_t a_key, std::uint32_t a_value)
{
    if (a_value != 0) {
        BSSpinLockGuard lock(g_lock325a1e0);
        bool found = false;
        for (std::uint32_t index = 0; index < g_entries325a1e8.iSize && !found; ++index) {
            if (g_entries325a1e8[index].key == a_key) {
                found = true;
                g_entries325a1e8[index].value = a_value;
            }
        }
        if (!found) {
            g_entries325a1e8.Append({ a_key, a_value });
        }
    }
}
