// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x142a370 Function142a370
// Adapted bodies: none
#include "FreeFunction_142a370.h"

// Maps raw query status codes to the public return code enumeration.
static inline int MapError_142a370(int err)
{
    if (err == 0) {
        return 0;
    }
    if (err <= 14) {
        return 1;
    }
    if ((err >= 20 && err <= 28) || err == 32) {
        return 6;
    }
    switch (err) {
    case 30:
        return 2;
    case 31:
        return 4;
    case 33:
        return 3;
    case 34:
        return 5;
    default:
        return 8;
    }
}

// Queries a raw handle from the holder, optionally transfers a wrapped handle to out, and maps error codes.
int Function142a370(Holder_142a370* holder, const void* key, Output_142a370* out)
{
    Inner_142a370* const inner = holder->inner;
    if (inner == nullptr) {
        return 7;
    }

    void*     raw;
    const int err = QueryRaw_142a370(inner->handle, key, &raw);
    if (out != nullptr && err == 0) {
        Guard_142a370 guard{ WrapHandle_142a370(raw), &ReleaseHandle_142a370 };
        out->Assign(&guard);
        ResetGuard_142a370(guard);
    }
    return MapError_142a370(err);
}
