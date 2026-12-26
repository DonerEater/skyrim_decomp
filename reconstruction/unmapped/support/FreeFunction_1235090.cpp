// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1235090 Function1235090
// Adapted bodies: none.
#include "FreeFunction_1235090.h"

// Packs owner arguments, prepares query info, selects and commits an idle, and dispatches with the global parameter.
bool Function1235090(void* a_arg1, Selector_1235090* a_selector, void* a_arg3, void* a_arg4)
{
    Owner_1235090         owner = { a_arg1, a_arg3, a_arg4 };
    Global_1235090* const globalObj = g_global_1235090;
    Selection_1235090     selection;
    IdleData_1235090      idleData;
    bool                  matched = false;
    QueryInfo_1235090     queryInfo;

    if (PrepareInfo_1235090(&owner, &queryInfo)) {
        if (a_selector->Select(&queryInfo, GetFilter_1235090(), &selection)) {
            idleData.Commit(&selection, a_arg4, a_arg3);
            matched = true;
            a_selector->Dispatch(&selection.name58, &idleData, &globalObj->unk28);
        }
    }

    return matched;
}
