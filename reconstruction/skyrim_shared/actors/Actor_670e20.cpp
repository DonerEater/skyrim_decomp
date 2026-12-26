// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations; through the included headers, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the releases of the members come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations of the included BipedAnim_217d30.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x670e20 Actor::~Actor
// CI hash: 0x670e20 ??1Actor@@UEAA@XZ
// 0x6bc4e0 Actor::dtor_deleting
// CI hash: 0x6bc4e0 ??_GActor@@UEAAPEAXI@Z
// Adapted bodies: none
#include "Actor_670e20.h"

// Runs Predestroy unless that was done before. The members and the bases are released after it, last one first.
Actor::~Actor()
{
    if (!preDestroyed) {
        Predestroy();
    }
}
