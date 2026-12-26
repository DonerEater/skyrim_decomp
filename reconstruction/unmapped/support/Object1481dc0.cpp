// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the destructor follows the merged unmapped/support/Object1479b90, which goes back to the merged Object130a390; the message buffer is that of WebSocketJob1463770 of open pull request 4577 (commit 5a0fb00bf7, same contributor, CC0-1.0); tables, slots, members and size are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1481dc0 Object1481dc0::~Object1481dc0
// CI hash: 0x1481dc0 ??1Object1481dc0@@UEAA@XZ
// Adapted bodies: Object1481dc0::~Object1481dc0, from Object1479b90 (reconstruction/unmapped/support/Object1479b90.cpp); MessageBuffer1481dc0, from MessageBuffer1463770 in WebSocketJob1463770.h of open pull request 4577 (commit 5a0fb00bf7, same contributor, CC0-1.0).
// Names as labelled in the header.
#include "Object1481dc0.h"

// Detaches from the peer first, so that it cannot reach the members while they are destroyed.
Object1481dc0::~Object1481dc0()
{
    Detach();
}
