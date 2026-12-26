// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; CrashLogger PDB names, through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x25eb70 BGSDebris_25eb70::~BGSDebris_25eb70
// CI hash: 0x25eb70 ??1BGSDebris_25eb70@@UEAA@XZ
// Adapted bodies: none
#include "BGSDebris_25eb70.h"

// Frees all models of the debris.
BGSDebris_25eb70::~BGSDebris_25eb70()
{
    while (!models.Empty()) {
        DebrisModel* model = models.item;
        if (model) {
            delete model;
        }
        models.PopFront();
    }
}
