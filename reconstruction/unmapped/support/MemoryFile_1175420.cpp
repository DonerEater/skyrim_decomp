// Source exposure: mixed (this project's unit for 0x51a9b0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1175420 MemoryFile_1175420::~MemoryFile_1175420
// CI hash: 0x1175420 ??1MemoryFile_1175420@@UEAA@XZ
#include "MemoryFile_1175420.h"

// Gives back the entry of the database.
MemoryFile_1175420::~MemoryFile_1175420()
{
    FileDatabase_1175420::Release(entry);
}
