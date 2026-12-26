// Source exposure: mixed (run-time type names of the image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9c3200 SkyrimScript::Profiler::~Profiler
// CI hash: 0x9c3200 ??1Profiler@SkyrimScript@@UEAA@XZ
// Adapted bodies: none
#include "Profiler_9c3200.h"

// Ends the running measurements before the tables are freed.
SkyrimScript::Profiler::~Profiler()
{
    Stop9c3260();
}
