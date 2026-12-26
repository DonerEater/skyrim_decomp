// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13477c0 Function13477c0
// Adapted bodies: none
#include "FreeFunction_13477c0.h"

// Searches the owner's item array for a matching key and logs a warning before returning the first item on miss.
Result_13477c0* Function13477c0(Owner_13477c0* a_self, Key_13477c0 a_key)
{
    Item_13477c0* const end = a_self->itemsB488 + a_self->countB480;
    for (Item_13477c0* it = a_self->itemsB488; it != end; ++it) {
        if (it->GetKeyOpt().GetValue() == a_key) {
            return &it->result180;
        }
    }

    if (!LogFilter_13477c0(g_logChannel_13477c0, 4)) {
        if (LogConsoleEnabled_13477c0() && LogVerbosity_13477c0(g_logChannel_13477c0) <= 4) {
            LogConsole_13477c0(4, g_logMsg_13477c0);
        }
        if (LogSinkEnabled_13477c0(4, g_logChannel_13477c0)) {
            LogSink_13477c0(4, g_logMsg_13477c0);
        }
    }

    return &a_self->itemsB488[0].result180;
}
