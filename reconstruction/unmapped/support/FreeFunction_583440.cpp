// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x583440 Function583440
#include "FreeFunction_583440.h"

// Destroys the registry in place, with every node and item it owns; its own storage is not freed.
void Function583440(Registry_583440* a_registry)
{
    a_registry->~Registry_583440();
}
