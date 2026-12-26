// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x738640 Obj_738640::Obj_738640
// Adapted bodies: none.
#include "FreeFunction_738640.h"

// Initializes default floats, pointers, and both queues, then populates the static lookup tables once.
Obj_738640::Obj_738640()
    : f00(-1.0f)
    , f04(-1.0f)
    , f08(-1.0f)
    , f0c(-1.0f)
    , f10(-1.0f)
    , f14(-1.0f)
    , ptr18(nullptr)
    , ptr20(nullptr)
    , ptr28(nullptr)
{
    queue1.Reserve_738640(g_cap1_738640);
    queue2.Reserve_738640(g_cap2_738640);
    if (!g_inited_738640) {
        for (std::uint32_t i = 0; i < 0xA4u; ++i) {
            g_tableA_738640[i] = LookupA_738640(i);
            g_tableB_738640[i] = LookupB_738640(i);
        }
        g_inited_738640 = true;
    }
}
