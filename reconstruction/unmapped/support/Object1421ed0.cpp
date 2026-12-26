// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from Object1481a20 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0), after the merged Object130a390 (unmapped/support); tables, members and sizes are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1421ed0 Object1421ed0::~Object1421ed0
// CI hash: 0x1421ed0 ??1Object1421ed0@@UEAA@XZ
// 0x1482780 Object1481a20::`scalar deleting destructor'
// CI hash: 0x1482780 ??_GObject1481a20@@UEAAPEAXI@Z
// 0x1482830 Object1481ab0::`scalar deleting destructor'
// CI hash: 0x1482830 ??_GObject1481ab0@@UEAAPEAXI@Z
// Adapted bodies: the destructors, ~PeerLink1481a20 included, from unmapped/support/Object1481a20.h and Object1481a20.cpp of the pull request, after Object130a390::~Object130a390 (unmapped/support/Object130a390.cpp); the empty constructors, from unmapped/support/Owner1386b48.cpp
#include "Object1421ed0.h"

// Detaches from the peer first, so that it cannot reach the session or the queue while those are destroyed.
Object1421ed0::~Object1421ed0()
{
    Detach();
}

// Not compared: these two are defined so that the compiler emits the tables of the classes, and with them the deleting
// destructors compared here.
Object1481a20::Object1481a20() {}  // emission helper, not compared
Object1481ab0::Object1481ab0() {}  // emission helper, not compared
