// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x599890 Function599890
// Adapted bodies: none
#include "FreeFunction_599890.h"

// Checks whether the record resolves to a ready target object.
static inline bool IsActive_599890(Record_599890 a_copy)
{
    Target_599890* target = Lookup_599890(&a_copy);
    if (target != nullptr)
    {
        return target->IsReady();
    }
    return false;
}

// Dispatches an active record directly or starts it and reports readiness or failure.
std::int64_t Function599890(Record_599890 a_record)
{
    if (IsActive_599890(a_record))
    {
        return HandleActive_599890(a_record);
    }

    std::int64_t handle = Start_599890(&a_record, 0xFCu, 0x100u);
    if (handle != -1)
    {
        SetFlags_599890(&a_record, true, false);
        if (QueryState_599890(g_manager_599890, handle) == 0x100u)
        {
            OnReady_599890(a_record, handle);
        }
    }
    else
    {
        OnError_599890(a_record, -8);
    }
    return handle;
}
