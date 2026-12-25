// Source exposure: mixed (function names from the CrashLogger PDB table through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1305670 Function1305670
// CI hash: 0x1305670 ?Function1305670@@YAPEBDPEAUView1305670@@@Z
// Adapted bodies: none
#include "FreeFunction_1305670.h"

// Gives the entry's text, taken under the entry's lock, or an empty text when there is no entry.
const char* Function1305670(View1305670* a_view)
{
    Entry1305670* entry = a_view->entry;
    if (entry) {
        SharedLockGuard_1305670 guard(&entry->lock);
        return entry->text;
    }
    return g_emptyText_1b58020;
}
