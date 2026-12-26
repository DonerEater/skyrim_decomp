// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1544960 Function1544960
// Adapted bodies: none.
#include "FreeFunction_1544960.h"

// Submit position update and refresh global selection slots when mode matches.
void Function1544960(Obj1544960* a_obj, std::int32_t a_mode, float a_x, float a_y, std::int32_t a_index, std::int32_t a_param6)
{
    Vec3_1544960 vec;
    vec.x = a_x;
    vec.y = a_y;
    vec.z = (a_mode == 0) ? 0.0f : kFloat1b5be28;
    Callee158c470(a_obj->unk08, &vec);

    bool changed = false;
    if (a_mode == 0)
    {
        const std::uint64_t val = (a_index == -1) ? 0 : g_state1544960.entries[a_index].val00;
        if (g_flags1544960.val140 != val)
        {
            g_flags1544960.flags04 |= 1U;
            g_flags1544960.val140 = val;
            changed = true;
        }
    }
    else if (a_mode == 1)
    {
        const std::uint64_t val = (a_index == -1) ? 0 : g_state1544960.entries[a_index].val08;
        if (g_flags1544960.val148 != val)
        {
            g_flags1544960.flags04 |= 2U;
            g_flags1544960.val148 = val;
            changed = true;
        }
    }

    if (changed)
    {
        g_flags1544960.flags00 |= 1U;
        g_state1544960.flag32 = 1;
    }

    Callee10155b0(g_target1544960, 0, a_param6, 3, true);
    Callee1565090(a_obj->unk08, 0);
    Callee10155b0(g_target1544960, 0, -1, 3, true);
}
