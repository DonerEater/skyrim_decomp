// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: the classes and the destructor follow WebSocketJob1462410 of unmapped/support/WebSocketJob1462410.h and .cpp of the open pull request 4713 at 492003c5b8 (same contributor, CC0-1.0); tables, members and sizes are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14626a0 Composite14626a0::~Composite14626a0
// CI hash: 0x14626a0 ??1Composite14626a0@@UEAA@XZ
// 0x1463a00 Composite14626a0::`scalar deleting destructor'
// CI hash: 0x1463a00 ??_GComposite14626a0@@UEAAPEAXI@Z
// Adapted bodies: Composite14626a0::~Composite14626a0, PeerLink14626a0::Detach and ~PeerLink14626a0, from WebSocketJob1462410 of that pull request 4713 at 492003c5b8 (same contributor, CC0-1.0), which goes back to Node130a390 of the merged unmapped/support/Object130a390.h
// Names as labelled in the header.
#include "Composite14626a0.h"

// Detaches from the peer first, so that it cannot reach the session while that is released. The compiler's deleting
// destructor does this and then frees the object when asked to.
Composite14626a0::~Composite14626a0()
{
    Detach();
}
