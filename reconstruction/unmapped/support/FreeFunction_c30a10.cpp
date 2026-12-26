// Source exposure: mixed (community declarations and CrashLogger PDB layouts through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc30a10 Callbackc30a10
// Adapted bodies: none
#include "FreeFunction_c30a10.h"

#include <new>

// Builds an empty manifold in the caller's record, lets the callee prepare it and returns the address behind the record.
void* Callbackc30a10(const void*, void*, Recordc30a10* a_record)
{
    new (&a_record->manifold) Manifoldc30a10();
    Functionc9caf0(&a_record->manifold);
    return a_record + 1;
}
