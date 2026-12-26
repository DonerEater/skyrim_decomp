// Source exposure: mixed (this project's unit for 0xd7d1f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xd40be0 ScriptFrame_d40be0::`scalar deleting destructor'
// CI hash: 0xd40be0 ??_GScriptFrame_d40be0@@QEAAPEAXI@Z
#include "ScriptFrame_d40be0.h"

// Not compared: the delete here makes the compiler emit the scalar deleting destructor of the frame.
void ScriptFrameOwner_d40be0::DeleteFrame(ScriptFrame_d40be0* a_frame)
{
    delete a_frame;
}
