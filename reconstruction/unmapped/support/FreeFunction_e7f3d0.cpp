// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe7f3d0 Functione7f3d0
// Adapted bodies: none.
#include "FreeFunction_e7f3d0.h"

// Writes three 16-bit little-endian values into the paged output buffer at offsets +4, +6, and +8 from baseOffsetD8.
void Functione7f3d0(Writer_e7f3d0* self, std::int32_t first, std::int32_t second, std::int32_t third)
{
    self->WriteInt16(self->baseOffsetD8 + 4u, first);
    self->WriteInt16(self->baseOffsetD8 + 6u, second);
    self->WriteInt16(self->baseOffsetD8 + 8u, third);
}
