// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the destructor follows Object13cb780 of unmapped/support/Object13cb780.cpp of open pull request 4082 (commit 94f73a4b0a, same contributor, CC0-1.0), which goes back to the merged Object130a390; tables, slots, members and sizes are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1463770 WebSocketJob1463770::`scalar deleting destructor'
// CI hash: 0x1463770 ??_GWebSocketJob1463770@@UEAAPEAXI@Z
// Adapted bodies: WebSocketJob1463770::~WebSocketJob1463770, from Object13cb780 of open pull request 4082 (commit 94f73a4b0a, same contributor, CC0-1.0); SocketListener1463770::Detach and its destructor, from Node130a390 of the merged reconstruction/unmapped/support/Object130a390.h
// Names as labelled in the header.
#include "WebSocketJob1463770.h"

// Detaches from the peer first, so that it cannot reach the members while they are destroyed. The compiler's deleting
// destructor, which is what is compared, does this and then frees the object when asked to.
WebSocketJob1463770::~WebSocketJob1463770()
{
    Detach();
}
