// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1d94a0 Function1d94a0
// Adapted bodies: none
#include "FreeFunction_1d94a0.h"

// Returns true when obj->ref18 derives from g_targetRtti_1d94a0 and both keyed lookups succeed.
bool Function1d94a0(const Wrapper_1d94a0* obj)
{
    bool result = false;
    if (obj != nullptr)
    {
        RefObj_1d94a0* ref = obj->ref18;
        if (ref != nullptr)
        {
            RefObj_1d94a0* casted = ref->IsKindOf(&g_targetRtti_1d94a0) ? ref : nullptr;
            if (casted != nullptr)
            {
                void* first = casted->LookupEntry(&GetKeyHolder_1d94a0()->key90);
                void* second = casted->LookupEntry(&GetKeyHolder_1d94a0()->key98);
                if (first != nullptr && second != nullptr)
                {
                    result = true;
                }
            }
        }
    }
    return result;
}
