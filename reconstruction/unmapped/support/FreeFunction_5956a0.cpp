// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x5956a0 Function5956a0
// Adapted bodies: none
#include "FreeFunction_5956a0.h"

// Looks up a string for dispatch; if found, dispatches with a_arg.id, otherwise collects and destroys temporary items.
void Function5956a0(void* a_self, Arg_5956a0 a_arg)
{
    (void)a_self;
    FixedString_5956a0 name;
    if (g_lookupManager_5956a0->Lookup(&name)) {
        g_dispatchManager_5956a0->Dispatch(2, name.data, a_arg.id);
    } else {
        ItemArray_5956a0 items;
        CollectItems_5956a0(0x25, &items, a_arg.id, 0);
    }
}
