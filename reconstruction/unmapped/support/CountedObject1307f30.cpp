// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers FixedVector1281c90.h and NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing; the message has the form of Object1303e90 (unmapped/support/Object1303e90.cpp of pull request 4119 at a9ff0c2244, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x1307f30 CountedObject1307f30::~CountedObject1307f30
// CI hash: 0x1307f30 ??1CountedObject1307f30@@UEAA@XZ
// Adapted bodies: the message in the destructor, from Object1303e90 of pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "CountedObject1307f30.h"

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"

// Takes and releases the lock once, presumably to wait for a thread that still changes the object, logs how many objects are left, and lets go of the members.
CountedObject1307f30::~CountedObject1307f30()
{
    {
        LockGuard1305930 guard(&lock);
    }

    if (!Function128c360(gLogChannel_20d5040, kLevel)) {
        // The merged declaration returns an unsigned number, but the image compares the level as a signed one.
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kLevel) {
            Obj12d7c70::Function12d7c70(kLevel, g_format1ae83b8, g_objectCount33514b0 - 1);
        }
        if (Function128c1a0(kLevel, gLogChannel_20d5040)) {
            Obj12d7cb0::Function12d7cb0(kLevel, g_format1ae83b8, g_objectCount33514b0 - 1);
        }
    }
}
