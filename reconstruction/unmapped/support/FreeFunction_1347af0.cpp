// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1347af0 Function1347af0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
#include "FreeFunction_1347af0.h"

// Polls until the subobject reports ready, lazily starting it and sleeping timeoutMs milliseconds between iterations.
void Function1347af0(Obj_1347af0* obj)
{
    for (;;) {
        if (!obj->IsReady()) {
            if (!obj->flag18.load()) {
                obj->VFunc10();
                obj->flag18.store(true);
            }
            obj->VFunc18();
        }
        if (obj->IsReady()) {
            break;
        }
        SleepFor_1347af0(Duration_1347af0<std::int64_t, 1000LL>(obj->timeoutMs));
    }
}
