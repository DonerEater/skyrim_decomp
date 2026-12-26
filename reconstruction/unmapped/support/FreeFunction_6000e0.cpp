// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x6000e0 Function6000e0
// Adapted bodies: none
#include "FreeFunction_6000e0.h"

// Stores the active callback value and movie handle, then refreshes and notifies the cached string when non-empty.
void Function6000e0(const Value_6000e0* a_value, MoviePtr_6000e0 a_movie)
{
    g_value3211b20 = *a_value;
    g_movie3211b18 = a_movie;

    if (g_str3211b38.size == 0) {
        QueryString_1257d20(g_service31e0138, &g_str3211b38);
    }

    if (g_str3211b38.size != 0) {
        Notify_6005e0(g_str3211b38.c_str());
    }
}
