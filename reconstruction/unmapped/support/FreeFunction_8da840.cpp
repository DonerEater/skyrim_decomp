// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8da840 Function8da840
// Adapted bodies: none
#include "FreeFunction_8da840.h"

/// Dispatch the owned reference through a scoped visitor guard and serialize the array elements.
void Function8da840(Obj_8da840* self, SaveBuf_8da840* buf)
{
    {
        Guard_8da840 guard;
        guard.vtable->visit(&guard, SmartPtr_8da840(self->obj00));
    }

    const Arr_8da840* arr = &self->arr08;
    const std::uint32_t count = arr ? self->arr08.count10 : 0;
    SaveCount_8da840(buf, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        SaveDataEndian_8da840(buf, &arr->data00[i], 4, 4, 0);
    }
}
