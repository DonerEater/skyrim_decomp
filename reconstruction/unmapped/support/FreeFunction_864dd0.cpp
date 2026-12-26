// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x864dd0 Function864dd0
// Adapted bodies: none
#include "FreeFunction_864dd0.h"

// Saves all key-value entries of map08 to a_buf and delegates saving tail38.
void Function864dd0(Owner_864dd0* a_self, SaveBuffer_864dd0* a_buf)
{
    a_buf->WriteCount(a_self->map08.Count());

    HashMap_864dd0::Iterator it = a_self->map08.Begin();
    while (it != a_self->map08.End()) {
        std::uint32_t key;
        SmartPtr_864dd0 val;
        a_self->map08.GetAt(it, key, val);
        a_buf->WriteKey(key, 0);
        a_buf->WriteValue(val.ptr);
        ++it;
    }

    a_self->tail38.Save(a_buf);
}
