// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1492310 Function1492310
// CI hash: 0x1492310 ?Function1492310@@YA_NPEBUTaggedStringList@@AEBVBSFixedString@@1_N@Z
// Adapted bodies: none.
#include "FreeFunction_1492310.h"

// Tells whether the named entry belongs to the named group.
bool Function1492310(const TaggedStringList* a_list, const BSFixedString& a_name, const BSFixedString& a_groupName, bool a_restricted)
{
    bool isMember = false;
    if (IsOpen1491e50(a_list, a_restricted)) {
        const Entry1492310* entry = Callee1496600(a_list, a_name.value);
        if (entry) {
            const std::uint32_t groups = entry->groupMask;
            if (groups != 0) {
                isMember = (Function1491ea0(a_list, a_groupName, a_restricted) & groups) != 0;
            }
        }
    }
    return isMember;
}
