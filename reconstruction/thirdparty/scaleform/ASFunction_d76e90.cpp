// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd76e90 ASFunction_d76e90::`scalar deleting destructor'
// CI hash: 0xd76e90 ??_GASFunction_d76e90@@QEAAPEAXI@Z
// Adapted bodies: none
#include "ASFunction_d76e90.h"

// Emission helper, not compared: triggers generation of the scalar deleting destructor for ASFunction_d76e90.
void EmitDelete_d76e90(ASFunction_d76e90* a_fn)
{
    delete a_fn;
}
