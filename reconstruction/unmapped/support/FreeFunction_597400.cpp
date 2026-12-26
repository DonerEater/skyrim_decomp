// Source exposure: mixed (the pinned image listing; community declarations through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x597400 Function597400
// Adapted bodies: none
#include "FreeFunction_597400.h"

// Queries the owner's target name and key, submits them to g_mgr_597400, and maps the status code.
std::int32_t Function597400(Owner_597400* owner, void* arg)
{
    std::int32_t result = 0;
    Target_597400* const target = owner->GetTarget();
    if (target) {
        OwnedString_597400 name;
        target->GetName(&name);

        const std::int32_t status = g_mgr_597400->Submit(arg, owner, target->GetItem(), name.c_str(), target->IsFlag8F());
        switch (status) {
        case 1:
        case 2:
        case 3:
            result = -3;
            break;
        case 4:
        case 5:
            result = -4;
            break;
        case 6:
            result = -2;
            break;
        default:
            break;
        }
        return result;
    }
    return -7;
}
