// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x11b2750 Function11b2750
// CI hash: 0x11b2750 ?Function11b2750@@YAKPEAX@Z
// Adapted bodies: none
#include "FreeFunction_11b2750.h"

// Makes the worker on its own thread, starts it with the thread's argument and hands it to the owner.
unsigned long Function11b2750(void* a_argument)
{
    Worker11b2750* worker = new Worker11b2750;
    worker->Function11b1dc0(a_argument, true, true, true);
    Function11b4430(g_workerOwner33508d0, worker);
    return 0;
}
