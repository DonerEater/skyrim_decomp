// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x662760 Callee662760
// CI hash: 0x662760 ?Callee662760@@YAHPEBDPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_662760.h"

// Creates a directory and reports failure instead of letting an exception leave.
int Callee662760(const char* a_path, void* a_securityAttributes)
{
    try {
        return CreateDirectoryA(a_path, a_securityAttributes);
    } catch (...) {
        return kCreateFailed;
    }
}
