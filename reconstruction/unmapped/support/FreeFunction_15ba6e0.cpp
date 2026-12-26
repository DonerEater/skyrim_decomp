// Source exposure: binary-analysis (the listing of the pinned image; declarations of unmapped/support/Object20daa60.h and unmapped/support/Obj15c1ea0.h)
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// 0x15ba6e0 Function15ba6e0
// CI hash: 0x15ba6e0 ?Function15ba6e0@@YAXPEAUObject20daa60@@M@Z
// Adapted bodies: none.
#include "FreeFunction_15ba6e0.h"

// Advances every timer of the object by the given time; one of them only while the global flag is set.
void Function15ba6e0(Object20daa60* a_object, float a_value)
{
    a_object->pulses[4].Update(a_object->enabled[5], a_value);
    a_object->pulses[13].Update(a_object->enabled[12], a_value);
    if (g_unk20da570)
    {
        a_object->pulses[6].Update(a_object->enabled[6], a_value);
    }
    a_object->pulses[7].Update(a_object->enabled[7], a_value);
    a_object->pulses[8].Update(a_object->enabled[8], a_value);
    a_object->pulses[9].Update(a_object->enabled[9], a_value);
    a_object->pulses[0].Update(a_object->enabled[0], a_value);
    a_object->pulses[1].Update(a_object->enabled[1], a_value);
    a_object->pulses[2].Update(a_object->enabled[2], a_value);
    a_object->pulses[3].Update(a_object->enabled[3], a_value);
    a_object->pulses[5].Update(a_object->enabled[4], a_value);
    a_object->pulses[16].Update(a_object->enabled[19], a_value);
    a_object->pulses[12].Update(a_object->enabled[11], a_value);
    a_object->pulses[10].Update(a_object->enabled[20], a_value);
    a_object->pulses[17].Update(a_object->enabled[21], a_value);
    a_object->pulses[11].Update(a_object->enabled[10], a_value);
    a_object->pulses[14].Update(a_object->enabled[13], a_value);
    a_object->pulses[15].Update(a_object->enabled[14], a_value);
    a_object->pulses[19].Update(a_object->enabled[15], a_value);
    a_object->pulses[20].Update(a_object->enabled[16], a_value);
    a_object->pulses[21].Update(a_object->enabled[17], a_value);
    a_object->pulses[22].Update(a_object->enabled[18], a_value);
    a_object->pulses[18].Update(a_object->enabled[22], a_value);
}
