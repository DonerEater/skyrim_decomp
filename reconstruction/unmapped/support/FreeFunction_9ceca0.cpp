// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; FO4 PDB hints and sibling sources through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9ceca0 Function9ceca0
// Adapted bodies: none
#include "FreeFunction_9ceca0.h"

// Closes and releases the active stream under memory context 0x14, resets the stored name, and marks the owner inactive.
void Function9ceca0(Owner_9ceca0* a_self)
{
    if (!a_self->active38) {
        return;
    }

    AutoMemContext memContext(0x14);
    // NOTE: active38 guarantees stream28 is non-null before closing; Reset's null check is part of the smart-pointer helper.
    Stream_9ceca0* const stream = a_self->stream28.ptr;
    long oldFlags;
    do {
        oldFlags = stream->flagsAndRef10;
        // Clear stream state bits atomically while preserving the upper reference count.
    } while (_InterlockedCompareExchange(&stream->flagsAndRef10, oldFlags & ~0xEL, oldFlags) != oldFlags);
    stream->Close();
    a_self->stream28.Reset();

    static FixedString_9ceca0 s_defaultName(GetDefaultName_9ceca0());
    a_self->name30.Copy(s_defaultName);
    a_self->active38 = false;
}
