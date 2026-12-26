// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd80830 GFxMovieDataDef_d80830::FindEntry
// Adapted bodies: none.
#include "GFxMovieDataDef_d80830.h"

// Once loading has finished the table is read without the lock.
bool GFxMovieDataDef_d80830::FindEntry(const void* a_key, void* a_out, bool a_flag)
{
    LoadTaskData_d80830* task = data;
    if (task->loadStatus >= LoadTaskData_d80830::kLoadFinished) {
        return task->frameLabels.Find_d82a30(a_key, a_out, a_flag);
    }
    Locker_d80830 locker(&task->frameLock);
    return task->frameLabels.Find_d82a30(a_key, a_out, a_flag);
}
