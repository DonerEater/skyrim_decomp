// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10c74b0 FreeFunction_10c74b0
#include "FreeFunction_10c74b0.h"

#include <cstdint>

// Dispatches on host->data->GetType() to return the active secondary pivot pointer or logs an error.
const __m128* FreeFunction_10c74b0(const ConstraintHost_10c74b0* host)
{
    ConstraintData_10c74b0* data = host->data;
    switch (data->GetType())
    {
    case 0:
        return &data->pivot40;
    case 1:
    case 2:
    case 6:
    case 7:
        return &data->pivotA0;
    case 8:
        return &data->pivot30;
    default:
    {
        char buf[512];
        ErrStream_10c74b0 stream;
        InitErrStream_aa6e90(&stream, buf, 512);
        WriteErrText_aaf000(&stream, g_unsupportedMsg_1a92350);
        g_errHandler_10c74b0_325a898->Report(1, 0xABBABF3Bu, buf, g_sourceFile_1a92330, 229);
        DestroyErrStream_aaeed0(&stream);
        return nullptr;
    }
    }
}
