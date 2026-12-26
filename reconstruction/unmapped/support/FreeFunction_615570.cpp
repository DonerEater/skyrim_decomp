// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x615570 Function615570
// Adapted bodies: none
#include "FreeFunction_615570.h"

// Destroys the global manager singleton if allocated and clears its pointer.
void Function615570()
{
    Manager_615570* manager = g_manager_615570;
    if (manager != nullptr)
    {
        delete manager;
    }
    g_manager_615570 = nullptr;
}
