// Source exposure: mixed (declared types from included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; adapted shape from FreeFunction_1458d80.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1458e60 Function1458e60
// Adapted bodies: none
#include "FreeFunction_1458e60.h"

// Builds a combined string buffer and holder obtained from source->Slot02(), passes it to self->field10.Call_1459d00, and returns self.
Owner_1458d80* Function1458e60(Owner_1458d80* self, const char* str, Source_1458e60* source)
{
    self->field10.Call_1459d00(Combined_1458d80(str, source->Slot02()));
    return self;
}
