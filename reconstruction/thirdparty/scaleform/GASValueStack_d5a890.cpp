// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd5a890 GASValueStack::~GASValueStack
// CI hash: 0xd5a890 ??1GASValueStack@@QEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GASValueStack_d5a890.h"

// Destroys all values, then gives back every page and the list of pages.
GASValueStack::~GASValueStack()
{
    for (unsigned int i = GetTopIndex(); i != 0; --i) {
        current->~GASValue();
        --current;
        if (current < pageStart) {
            PreviousPage();
        }
    }
    current->~GASValue();
    Page* last = pages.data[pages.size - 1];
    last->next = freePages;
    freePages = last;
    while (freePages) {
        Page* next = freePages->next;
        g_globalHeap->Free(freePages);
        freePages = next;
    }
    g_globalHeap->Free(pages.data);
}
