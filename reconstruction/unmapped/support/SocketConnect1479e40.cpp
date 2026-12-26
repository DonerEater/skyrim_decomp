// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: the destructor is adapted from the merged CallbackJob_1479c90 (unmapped/support); the members follow SocketConnect1479180 of unmapped/support/SocketConnect1479180.h of the open pull request 4603 at b1d25081d4 (same contributor, CC0-1.0); tables, members and size are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1479e40 SocketConnect1479e40::`scalar deleting destructor'
// CI hash: 0x1479e40 ??_GSocketConnect1479e40@@UEAAPEAXI@Z
// Adapted bodies: SocketConnect1479e40::~SocketConnect1479e40, from CallbackJob_1479c90::~CallbackJob_1479c90 (reconstruction/unmapped/support/CallbackJob_1479c90.cpp)
// Names as labelled in the header.
#include "SocketConnect1479e40.h"

// Detaches from the object that waits first, so that it cannot reach the members while they are destroyed. The compiler's
// deleting destructor, which is what is compared, does this and then frees the object when asked to.
SocketConnect1479e40::~SocketConnect1479e40()
{
    Detach();
}
