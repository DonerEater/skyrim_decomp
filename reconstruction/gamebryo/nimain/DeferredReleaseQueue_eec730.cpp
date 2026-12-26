// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the origin check only; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_f4.cpp:16 resembles TryLock (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// 0xeec730 ReleaseDeferredObjects
// Adapted bodies: none
#include "DeferredReleaseQueue_eec730.h"

// Drops the references that were put off. With a_tryOnly it gives up when another thread is using the queue.
void ReleaseDeferredObjects(bool a_tryOnly)
{
    if (a_tryOnly) {
        if (!TryLock(g_deferredReleaseLock331c630)) {
            return;
        }
    } else {
        g_deferredReleaseLock331c630.Lock();
    }
    g_releasingDeferred331c628 = true;
    g_deferredReleases20cee08.SetEmpty();
    g_releasingDeferred331c628 = false;
    g_deferredReleaseLock331c630.Unlock();
}
