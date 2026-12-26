// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5957b0 Function5957b0
// Adapted bodies: none
#include "FreeFunction_5957b0.h"

// Dispatches a named request to manager B when available, otherwise runs a fallback query with a temporary array.
void Function5957b0(void*, Param_5957b0 param)
{
    FixedString_5957b0 name;
    if (g_mgrA_5957b0->GetName(&name)) {
        g_mgrB_5957b0->Dispatch(6, name.data, param.id);
    } else {
        ElemArray_5957b0 arr;
        Query_5957b0(0x26, &arr, param.id, true);
    }
}
