// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xe14480 Thread::Functione14480
// CI hash: 0xe14480 ?Functione14480@Thread@@QEBA?AW4ThreadState@@XZ
// Adapted bodies: none
#include "Thread_e14480.h"

// A thread with a suspend count is suspended, otherwise the started flag decides.
ThreadState Thread::Functione14480() const
{
    if (counter34 > 0) {
        return kSuspended;
    }
    if (flags30 & kStarted) {
        return kRunning;
    }
    return kNotRunning;
}
