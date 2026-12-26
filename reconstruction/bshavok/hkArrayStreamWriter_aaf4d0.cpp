// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaaf4d0 hkArrayStreamWriter::~hkArrayStreamWriter
// CI hash: 0xaaf4d0 ??1hkArrayStreamWriter@@UEAA@XZ
// Adapted bodies: none.
#include "hkArrayStreamWriter_aaf4d0.h"

// Deletes the array when this writer owns it.
hkArrayStreamWriter::~hkArrayStreamWriter()
{
    if (unk1C == ArrayOwnership::kTakeOwnership) {
        delete unk10;
    }
}
