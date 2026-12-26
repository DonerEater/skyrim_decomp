// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x605710 CallbackOwner605710::~CallbackOwner605710
// CI hash: 0x605710 ??1CallbackOwner605710@@QEAA@XZ
// Adapted bodies: none
#include "CallbackOwner605710_605710.h"

// Hands over two empty callbacks before the members go.
CallbackOwner605710::~CallbackOwner605710()
{
    SetCallbacks(std::function<void()>(), std::function<void()>());
}
