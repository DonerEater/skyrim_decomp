// Source exposure: mixed (this project's unit for 0xd40980; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xd16710 ScriptObject_d16710::`scalar deleting destructor'
// CI hash: 0xd16710 ??_GScriptObject_d16710@@QEAAPEAXI@Z
#include "ScriptObject_d16710.h"

// Not compared: the delete here makes the compiler emit the scalar deleting destructor of the object.
void ScriptObjectOwner_d16710::DeleteObject(ScriptObject_d16710* a_object)
{
    delete a_object;
}
