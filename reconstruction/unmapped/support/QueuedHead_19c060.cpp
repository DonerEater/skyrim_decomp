// Source exposure: mixed (this project's unit for 0xff0a00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x19c060 QueuedHead_19c060::`scalar deleting destructor'
// CI hash: 0x19c060 ??_GQueuedHead_19c060@@UEAAPEAXI@Z
#include "QueuedHead_19c060.h"

// Emission helper, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the deleting destructor.
QueuedHead_19c060::QueuedHead_19c060() {}
