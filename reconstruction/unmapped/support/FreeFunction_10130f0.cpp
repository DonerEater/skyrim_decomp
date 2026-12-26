// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10130f0 Function10130f0
// Adapted bodies: none
#include "FreeFunction_10130f0.h"

// Resolves each of three slot indices through its global pointer table, or binds the fallback target when zero.
void Function10130f0(Obj10130f0* a_obj)
{
    for (std::uint32_t i = 0; i < 3; ++i) {
        std::uint32_t idx = a_obj->slots[i].index;
        if (idx != 0) {
            if (i == 0) {
                a_obj->slots[i].entry = g_table3331ab0[idx];
            }
            if (i == 1) {
                a_obj->slots[i].entry = g_table3331b50[idx];
            } else if (i == 2) {
                a_obj->slots[i].entry = g_table3331ba0[idx];
            }
        } else {
            a_obj->slots[i].fallback = &g_default3334970;
        }
    }
}
