// Source exposure: mixed (CrashLogger PDB names; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd16680 GASFunctionProto::`scalar deleting destructor'
// CI hash: 0xd16680 ??_GGASFunctionProto@@UEAAPEAXI@Z
// Adapted bodies: none
#include "GASFunctionProto_d16680.h"

// The compared function is the deleting destructor: it destroys the prototype and gives its memory
// back to the Scaleform heap.
GASFunctionProto::GASFunctionProto() {}  // emission helper, not compared
