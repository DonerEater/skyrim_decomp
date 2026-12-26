// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd83520 GFxMovieDefImpl_d83520::WaitForLoadFinish
// Adapted bodies: none
#include "GFxMovieDefImpl_d83520.h"

// Optionally requests cancellation and waits for both loading and binding to finish.
void GFxMovieDefImpl_d83520::WaitForLoadFinish(bool a_cancel)
{
    LoadStates_d83520* states = bindData->loadStates;
    if (a_cancel) {
        LoadData_d83520* data = states->loadData;
        if (data->loadState <= 1) {
            data->cancelFlag = true;
        }
    }
    LoadData_d83520* data = states->loadData;
    if (data->loadState <= 1) {
        data->loadEvent->WaitForSignal();
    }
    bindData->bindEvent->WaitForSignal();
}
