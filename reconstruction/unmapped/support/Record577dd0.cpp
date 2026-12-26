// Source exposure: mixed (the pinned image listing; through Function_10d6a0.h, community headers and sibling symbol-file names).
// Code origin: written from the pinned image listing; the layout follows the merged unmapped/support/FreeFunction_577600.h (0x577600).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x577dd0 Record577dd0::`scalar deleting destructor'
// CI hash: 0x577dd0 ??_GRecord577dd0@@QEAAPEAXI@Z
// Adapted bodies: none written here; the member layout follows Record577600 in unmapped/support/FreeFunction_577600.h (CC0-1.0)
#include "Record577dd0.h"

void DeleteRecord577dd0(Record577dd0* a_record)  // emission helper, not compared: makes the compiler emit the scalar deleting destructor
{
    delete a_record;
}
