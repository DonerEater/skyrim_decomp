// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations and the Fallout 4 symbol file, through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// 0x98f550 UISaveLoadManager_98f550::QueueRequest
// Adapted bodies: none.
#include "UISaveLoadManager_98f550.h"

// Queues one save-load request with fixed flags.
void UISaveLoadManager_98f550::QueueRequest()
{
    RequestPointer_98f550 request(new SaveRequest_98f550(kRequestFlags_98f550, 1));
    g_saveLoadManager_3223e60->QueueRequest_6259e0(request);
}
