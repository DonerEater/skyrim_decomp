// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing on the class of the merged unit thirdparty/scaleform/GFxDrawTextImpl_1184700.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1180b50 GFxDrawTextImpl::`scalar deleting destructor'
// CI hash: 0x1180b50 ??_GGFxDrawTextImpl@@UEAAPEAXI@Z
// Adapted bodies: none
#include "GFxDrawTextImpl_1180b50.h"

// The compared function is the deleting destructor: it runs the destructor of the header and gives the memory back to
// the Scaleform heap.
GFxDrawTextImpl::GFxDrawTextImpl() {}  // emission helper, not compared
