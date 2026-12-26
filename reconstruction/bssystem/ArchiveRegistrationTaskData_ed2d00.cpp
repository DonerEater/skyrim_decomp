// Source exposure: mixed (class names from the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class comes from ArchiveRegistrationTaskData_ed09e0.h.
// SPDX-License-Identifier: CC0-1.0
// entry (local name): GUESS(low)
// 0xed2d00 ArchiveRegistrationTaskData::Func2_140C491F0
// CI hash: 0xed2d00 ?Func2_140C491F0@ArchiveRegistrationTaskData@@QEAAXXZ
// Adapted bodies: none
#include "ArchiveRegistrationTaskData_ed2d00.h"

// Passes an entry of two values to the callee with the collector, then calls the stored function with null, if there is one.
void ArchiveRegistrationTaskData::Func2_140C491F0()
{
    {
        Localecf510 entry;
        entry.unk00 = entryFirst;
        entry.unk08 = entrySecond;
        Calleeecfec0(collector, &entry);
    }
    if (finished) {
        finished(nullptr);
    }
}
