// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the classes and the destructor are taken from WebSocketJob1463770 in unmapped/support/WebSocketJob1463770.h and .cpp of pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0), which has the deleting destructor of the same class; tables, members and sizes are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1462410 WebSocketJob1462410::~WebSocketJob1462410
// CI hash: 0x1462410 ??1WebSocketJob1462410@@UEAA@XZ
// Adapted bodies: WebSocketJob1462410::~WebSocketJob1462410 and SocketListener1462410::Detach with its destructor, from WebSocketJob1463770 of pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0); the latter two go back to Node130a390 of the merged unmapped/support/Object130a390.h
// Names as labelled in the header.
#include "WebSocketJob1462410.h"

// Detaches from the peer first, so that it cannot reach the members while they are destroyed.
WebSocketJob1462410::~WebSocketJob1462410()
{
    Detach();
}
