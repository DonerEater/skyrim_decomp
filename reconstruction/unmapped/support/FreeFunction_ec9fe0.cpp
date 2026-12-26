// Source exposure: binary-analysis (no community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec9fe0 Functionec9fe0
// Adapted bodies: none
#include "FreeFunction_ec9fe0.h"

#include <new>

// noexcept: target exception data has a terminate state covering these calls.
void Functionec9fe0(Self_ec9fe0* a_self) noexcept
{
    {
        BufStorage_ec9fe0 storage;
        ::new (&storage.buf) Buf_ec9fe0();
        std::uint32_t outFlag;
        Collect_ec9fe0(a_self->field10, &storage.buf, &outFlag);
        storage.buf.Reset();
        storage.buf.~Buf_ec9fe0();
    }
    a_self->field08.~Field08_ec9fe0();
}
