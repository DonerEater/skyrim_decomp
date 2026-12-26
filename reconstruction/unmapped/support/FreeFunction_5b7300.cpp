// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b7300 Function5b7300
// Adapted bodies: none.
#include "FreeFunction_5b7300.h"

// Collects kind-11 shared-pointer items from g_32049c0, releases them immediately, and notifies g_3211220.
void Function5b7300()
{
    SharedArray_5b7300 items;
    Collect_5f6bc0(g_32049c0, 0xB, &items);
    items.Clear();
    Notify_5716f0(&g_3211220);
}
