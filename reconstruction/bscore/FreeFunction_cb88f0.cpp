// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Recipe reason: the merged vector helpers beside it (0xcb1e90 to 0xcb1f50) and the Havok functions from 0xcb9c80 on use the same compiler.
// 0xcb88f0 Functioncb88f0
// Adapted bodies: none
#include "FreeFunction_cb88f0.h"

// Sets the four floats to zero and returns what the setter returns, which is the same address.
Valuecb1e40* Functioncb88f0(Valuecb1e40* a_out)
{
    return Unlockcb1e40::Functioncb1e40(a_out, 0.0f, 0.0f, 0.0f, 0.0f);
}
