// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through NiUVData_f8a060.h, CrashLogger PDB names)
// Code origin: original; written from the pinned image listing, names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf89aa0 NiUVData::~NiUVData
// CI hash: 0xf89aa0 ??1NiUVData@@UEAA@XZ
// Adapted bodies: none
#include "NiUVData_f89aa0.h"

// Frees the four key arrays, each with the deleter for its key type.
NiUVData::~NiUVData()
{
    if (uOffsetKeys) {
        NiFloatKey::GetKeyDeleter(uOffsetKeyType)(uOffsetKeys);
    }
    if (vOffsetKeys) {
        NiFloatKey::GetKeyDeleter(vOffsetKeyType)(vOffsetKeys);
    }
    if (uTilingKeys) {
        NiFloatKey::GetKeyDeleter(uTilingKeyType)(uTilingKeys);
    }
    if (vTilingKeys) {
        NiFloatKey::GetKeyDeleter(vTilingKeyType)(vTilingKeys);
    }
}
