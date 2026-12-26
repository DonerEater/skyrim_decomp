// Source exposure: binary-analysis (this project's unit for 0x10af5e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x107b2e0 Owner107b2e0::`scalar deleting destructor'
// CI hash: 0x107b2e0 ??_GOwner107b2e0@@QEAAPEAXI@Z
// Adapted bodies: none
#include "Item16Array_107b2e0.h"

// Deletes the owner with its four arrays.
void Owner107b2e0::Destroy(Owner107b2e0* a_owner) { delete a_owner; }  // emission helper, not compared
