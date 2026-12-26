// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1235580 Function1235580
// Adapted bodies: none.
#include "FreeFunction_1235580.h"

// Prepares query info, evaluates the selector, commits the idle data, and dispatches on match.
bool Function1235580(Owner_1235580* a_self, Selector_1235580* a_selector, void* a_arg3)
{
    Selection_1235580 selection;
    IdleData_1235580  idleData;
    bool              matched = false;
    QueryInfo_1235580 queryInfo;

    if (PrepareInfo_1235580(a_self, &queryInfo)) {
        if (a_selector->Select(&queryInfo, GetFilter_1235580(), &selection)) {
            idleData.Commit(&selection, a_self->unk10, a_self->unk08);
            matched = true;
            a_selector->Dispatch(&selection.name58, &idleData, a_arg3);
        }
    }

    return matched;
}
