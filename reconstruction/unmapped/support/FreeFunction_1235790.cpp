// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1235790 Function1235790
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_1235790.h"

// Prepares query info, evaluates selector->Select with the shared filter, commits on match, and returns whether both steps succeeded.
bool Function1235790(Owner_1235790* a_self, Selector_1235790* a_selector, void* a_arg3, void* a_arg4)
{
    Info_1235790 info;
    if (PrepareInfo_1235790(a_self, &info)) {
        if (a_selector->Select(&info, GetFilter_1235790(), a_arg3)) {
            CommitSelection_1235790(a_arg4, a_arg3, a_self->unk10, a_self->unk08);
            return true;
        }
    }
    return false;
}
