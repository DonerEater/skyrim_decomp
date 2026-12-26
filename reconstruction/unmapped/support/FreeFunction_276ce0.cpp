// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x276ce0 Function_276ce0
#include "FreeFunction_276ce0.h"

// Runs two visit passes over the context and widens the box to its limits when a visit happened without a stop.
bool Function_276ce0(Context_276ce0* context, Bounds_276ce0* low, Bounds_276ce0* high, void* first, void* second, void* third)
{
    bool stopped = false;
    bool visited = false;
    Visit_276ce0(context, low, high, &stopped, &visited, first, second, third, false);
    if (!stopped)
    {
        Visit_276ce0(context, low, high, &stopped, &visited, first, second, third, true);
        if (!stopped)
        {
            if (visited)
            {
                low->x = -32768.0f;
                low->y = -32768.0f;
                low->z = -32768.0f;
                high->x = 32767.0f;
                high->y = 32767.0f;
                high->z = 32767.0f;
            }
            else
            {
                return false;
            }
        }
    }
    return true;
}
