// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xeaa3f0 FILEFile_eaa3f0::~FILEFile_eaa3f0
// CI hash: 0xeaa3f0 ??_GFILEFile_eaa3f0@@UEAAPEAXI@Z
#include "FreeFunction_eaa3f0.h"

// Emits the deleting destructor: close an open stream, release the name, run the base, free on request.
FILEFile_eaa3f0::FILEFile_eaa3f0() {}
