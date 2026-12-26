// Source exposure: mixed (this project's unit for 0x11931e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Adapted bodies: none
// 0x1192f60 Stream_1192f60::Stream_1192f60
// CI hash: 0x1192f60 ??0Stream_1192f60@@QEAA@PEAX@Z
#include "Stream_1192f60.h"

// guess: opens a handle, asks it for its settings and keeps them, with defaults for the ones it has not.
Stream_1192f60::Stream_1192f60(void* a_argument)
{
    handle = OpenHandle_1192f60(&field38, a_argument, 0x1000U, 0x1000U, 0x2000ULL);

    QueryResult_1192f60 info{};
    handle->provider->Query(&info);

    field10 = info.field18;
    field18 = info.field20;
    field20 = info.field00;
    field28 = info.field08;

    if (info.field00 == 0ULL) {
        field20 = 1ULL;
    }
    if (info.field08 == 0ULL) {
        field28 = 0x8000000000000000ULL;
    }
}
