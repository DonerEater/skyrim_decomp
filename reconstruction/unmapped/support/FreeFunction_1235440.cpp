// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1235440 Function1235440
// Adapted bodies: none.
#include "FreeFunction_1235440.h"

// Prepares query info from a_self, selects an idle candidate, commits it, and dispatches with the global parameter.
bool Function1235440(Owner_1235440* a_self, Selector_1235440* a_selector)
{
    Global_1235440* const globalObj = g_global_1235440;
    Selection_1235440     selection;
    IdleData_1235440      idleData;
    bool                  matched = false;
    QueryInfo_1235440     queryInfo;

    if (PrepareInfo_1235440(a_self, &queryInfo)) {
        if (a_selector->Select(&queryInfo, GetFilter_1235440(), &selection)) {
            idleData.Commit(&selection, a_self->unk10, a_self->unk08);
            matched = true;
            a_selector->Dispatch(&selection.name58, &idleData, &globalObj->unk28);
        }
    }

    return matched;
}
