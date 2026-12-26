// Source exposure: mixed (the pinned image listing; the included headers skyrim_shared/actors/ActorValueList.h and bscore/AutoMemContext.h, which draw on CommonLibSSE-NG declarations, CrashLogger PDB names, FO4 PDB symbol names and sibling source, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x442ea0 ActorValueList_442ea0::ActorValueList_442ea0
// CI hash: 0x442ea0 ??0ActorValueList_442ea0@@QEAA@XZ
// Adapted bodies: none.
#include "ActorValueList_442ea0.h"

#include "../../bscore/AutoMemContext.h"

// Makes the object the instance, sets all pointers of the list to null and calls CreateValues443660. The last two
// steps run in a memory context of their own.
ActorValueList_442ea0::ActorValueList_442ea0()
{
    AutoMemContext context(kMemoryContext);
    for (int i = 0; i < kValueCount; ++i) {
        actorValues[i] = nullptr;
    }
    CreateValues443660();
}
