// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdf1c30 GlyphListsdf1c30::Functiondf1c30
// CI hash: 0xdf1c30 ?Functiondf1c30@GlyphListsdf1c30@@QEAAXXZ
// Adapted bodies: none.
#include "GlyphListsdf1c30.h"

// Removes every entry of every group, under the lock.
void GlyphListsdf1c30::Functiondf1c30()
{
    GLock::Locker locker(&lock);
    while (!groups.IsEmpty()) {
        Groupdf1c30* group = groups.GetFirst();
        while (!group->entries.IsEmpty()) {
            Functiondf22c0(group->entries.GetFirst());
        }
    }
}
