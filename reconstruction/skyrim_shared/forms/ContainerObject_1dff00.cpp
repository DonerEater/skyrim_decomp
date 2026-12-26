// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information through TESContainer.h; sibling text through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1dff00 ContainerObject_1dff00::CopyFrom
// CI hash: 0x1dff00 ?CopyFrom@ContainerObject_1dff00@@QEAAXPEBU1@@Z
// Adapted bodies: none
#include "ContainerObject_1dff00.h"

// Copies object and count from another entry, and gives this entry its own copy of the item extra when the other one has content.
void ContainerObject_1dff00::CopyFrom(const ContainerObject_1dff00* a_other)
{
    AutoMemContext context(0x65);
    if (a_other) {
        obj = a_other->obj;
        count = a_other->count;
        const ContainerItemExtra_155d10* otherExtra = static_cast<ContainerItemExtra_155d10*>(a_other->itemExtra);
        if (otherExtra && !otherExtra->Function155ef0()) {
            ContainerItemExtra_155d10* extra = new ContainerItemExtra_155d10();
            itemExtra = extra;
            extra->Function155ed0(static_cast<ContainerItemExtra_155d10*>(a_other->itemExtra));
        }
    }
}
