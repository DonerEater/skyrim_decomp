// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1235300 Function1235300
// Adapted bodies: none
#include "FreeFunction_1235300.h"

// Prepares query info, selects and commits an idle animation, and dispatches on success or notifies OnMiss on failure.
bool Function1235300(void* a_owner, Selector_1235300* a_selector, void* a_arg3)
{
    Selection_1235300 selection;
    IdleData_1235300  idleData;
    bool              matched = false;
    QueryInfo_1235300 queryInfo;

    if (PrepareInfo_1235300(a_owner, &queryInfo)) {
        if (a_selector->Select(&queryInfo, GetFilter_1235300(), &selection)) {
            matched = CommitSelection_1235300(a_owner, &selection, &idleData);
            if (!matched) {
                a_selector->OnMiss();
            } else {
                a_selector->Dispatch(&selection.name58, &idleData, a_arg3);
            }
        }
    }

    return matched;
}
