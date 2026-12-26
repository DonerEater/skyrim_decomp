// Source exposure: mixed (this project's unit for 0x51a9b0; the pinned image listing and its run-time type information; a CrashLogger PDB name).
// Code origin: adapted from this project's unit for the merged 0x1175420 (reconstruction/unmapped/support/MemoryFile_1175420.cpp), whose class this function destroys and frees.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: MemoryFile_1175790::~MemoryFile_1175790, from reconstruction/unmapped/support/MemoryFile_1175420.cpp
// 0x1175790 MemoryFile_1175790::`scalar deleting destructor'
// CI hash: 0x1175790 ??_GMemoryFile_1175790@@UEAAPEAXI@Z
#include "MemoryFile_1175790.h"

// Emission helper, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the deleting destructor.
MemoryFile_1175790::MemoryFile_1175790() {}
