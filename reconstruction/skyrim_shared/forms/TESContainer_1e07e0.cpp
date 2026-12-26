// Source exposure: mixed (community declarations; CrashLogger PDB names, through ContainerObject_1dff00.h; run-time type information through TESContainer.h; sibling text through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e07e0 TESContainer_1e07e0::Function1e07e0
// CI hash: 0x1e07e0 ?Function1e07e0@TESContainer_1e07e0@@QEAAXPEBUContainerObject_1dff00@@@Z
// Adapted bodies: none
#include "TESContainer_1e07e0.h"

// Adds a new entry that is a copy of the given one.
void TESContainer_1e07e0::Function1e07e0(const ContainerObject_1dff00* a_source)
{
    if (a_source) {
        AutoMemContext context(0x65);
        ContainerObject_1dff00* entry = new ContainerObject_1dff00();
        entry->CopyFrom(a_source);
        Function1e1070(entry);
    }
}
