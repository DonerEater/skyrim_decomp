// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from pinned binary listing.
// SPDX-License-Identifier: CC0-1.0
// 0x993140 Owner_993140::~Owner_993140
// Adapted bodies: none
#include "FreeFunction_993140.h"

// Unregisters the owned reference from the global registry and destroys subobjects in reverse order.
Owner_993140::~Owner_993140()
{
    Function95f580(g_registry_993140, ref303F0.ptr00);
}
