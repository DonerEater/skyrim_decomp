// Source exposure: mixed (community headers (CommonLibSSE-NG); CrashLogger PDB layouts; the pinned image listing; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x91f830 Selections::Function91f830
// CI hash: 0x91f830 ?Function91f830@Selections@@QEAAXXZ
// Adapted bodies: none
#include "Selections_91f830.h"

// Takes the chosen mark from every effect in the list and empties the list.
void Selections::Function91f830()
{
    for (EntryArray91f830::Iterator it = effects.begin(); it != effects.end(); ++it) {
        if ((*it).ptr) {
            (*it).ptr->selected = false;
        }
    }
    effects.Clear();
}
