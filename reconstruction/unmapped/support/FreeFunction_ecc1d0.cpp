// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xecc1d0 Functionecc1d0
#include "FreeFunction_ecc1d0.h"

// Allocates a pool slot, copies the current record into it, initializes the current record with a_pos and a_payload, and increments the count.
void Functionecc1d0(Owner_ecc1d0* a_self, const Vec3_ecc1d0* a_pos, void* a_payload)
{
    void*          handle = nullptr;
    Record_ecc1d0* slot = nullptr;
    if (a_self->pool->AcquireSlot(slot, handle)) {
        memcpy_s(slot, sizeof(Record_ecc1d0), a_self->current, sizeof(Record_ecc1d0));
        Record_ecc1d0* cur = a_self->current;
        void*          savedHandle = handle;
        cur->pos.x = a_pos->x;
        cur->pos.y = a_pos->y;
        cur->pos.z = a_pos->z;
        cur->handle258 = savedHandle;
        cur->payload260 = a_payload;
        cur->active3FC = 1u;
        ++a_self->count;
    }
}
