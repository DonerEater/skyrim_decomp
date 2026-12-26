// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x524ee0 BGSWaterCollisionManager::BGSWaterUpdateI::~BGSWaterUpdateI
// CI hash: 0x524ee0 ??1BGSWaterUpdateI@BGSWaterCollisionManager@@UEAA@XZ
#include "BGSWaterCollisionManager_524ee0.h"

// The references leave the water, and the object leaves the list of all water updates.
BGSWaterCollisionManager::BGSWaterUpdateI::~BGSWaterUpdateI()
{
    ResetAllWaterRefData();

    BGSWaterUpdateI* update = g_firstWaterUpdate_3203ff8;
    BGSWaterUpdateI* previous = nullptr;
    for (; update; update = update->next) {
        if (update == this) {
            if (previous) {
                previous->next = next;
            } else {
                g_firstWaterUpdate_3203ff8 = next;
            }
            next = nullptr;
            break;
        }
        previous = update;
    }
}
