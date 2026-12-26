// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xec8b10 Functionec8b10
// Adapted bodies: none
#include "FreeFunction_ec8b10.h"

// Locks the global tree, searches for a_key, and opens the matching leaf entry into a_out.
bool Functionec8b10(const Key_ec8b10* a_key, Output_ec8b10* a_out)
{
    LockedCursor_ec8b10 locked(g_tree_ec8b10);
    bool                opened = false;
    const bool          found = g_tree_ec8b10->searcher10.Seek_ecb020(&locked.cursor08.base00, a_key);
    const std::uint32_t cursorDepth = locked.cursor08.base00.depthA0;
    if (found && cursorDepth == g_tree_ec8b10->searcher10.depth1C) {
        const std::uint32_t leaf = g_tree_ec8b10->searcher10.depth1C - 1;
        Node_ec8b10* const  node = locked.cursor08.base00.levels00[leaf].node00;
        const std::uint32_t slot = locked.cursor08.base00.indices80[leaf];
        if (slot < (node->count3FC & 0x7FFFFFFFu)) {
            Entry_ec8b10* const entry = node->entries00[slot];
            locked.cursor08.base00.currentA8 = entry;
            std::uint32_t state;
            locked.cursor08.base00.Open_ec87d0(entry, a_out, &state);
            opened = true;
        }
    }
    return opened;
}
