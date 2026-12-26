// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x761df0 Function761df0
// CI hash: 0x761df0 ?Function761df0@@YAXPEAUSmallArray761df0@@M@Z
// Adapted bodies: none
#include "FreeFunction_761df0.h"

// Assign value to every small-array item whose pointer is null.
void Function761df0(SmallArray761df0* arr, float value)
{
    uint32_t count = arr->count;
    if (count == 0)
    {
        return;
    }

    Item761df0* it = arr->begin();
    Item761df0* end = arr->end();
    for (; it != end; ++it)
    {
        if (!it->ptr)
        {
            it->value = value;
        }
    }
}
