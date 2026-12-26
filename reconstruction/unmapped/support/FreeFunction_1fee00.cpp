// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1fee00 Manager_1fee00::~Manager_1fee00
// Adapted bodies: none
#include "FreeFunction_1fee00.h"

// Runs shutdown callbacks, clears the primary array and both intrusive references, and destroys all members and singleton state.
Manager_1fee00::~Manager_1fee00()
{
    Shutdown(0u);
    Function105e2c0();
    arr30.ClearWithFlag(true);
    ptr80 = nullptr;
    ptr78 = nullptr;
}
