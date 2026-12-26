// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x161d130 Function161d130
// Adapted bodies: none.
#include "FreeFunction_161d130.h"

// Dispatches a_obj to Helper_161d650 when a_flag is zero, or Helper_161d510 otherwise.
void Function161d130(void* a_obj, std::uint32_t a_flag)
{
    if (a_flag == 0)
    {
        Helper_161d650(a_obj);
        return;
    }
    Helper_161d510(a_obj);
}
