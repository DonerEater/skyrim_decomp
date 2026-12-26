// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd02dc0 BSGamerProfile::BSGamerProfile
// CI hash: 0xd02dc0 ??0BSGamerProfile@@QEAA@XZ
// Adapted bodies: none.
#include "BSGamerProfile_d02dc0.h"

// Starts empty and listens for the events of the save data.
BSGamerProfile::BSGamerProfile()
{
    GetSaveDataSystemUtility()->source.AddEventSink(this);
}
