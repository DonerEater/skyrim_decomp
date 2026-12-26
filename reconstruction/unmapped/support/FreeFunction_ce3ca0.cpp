// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce3ca0 Functionce3ca0
// Adapted bodies: none
#include "FreeFunction_ce3ca0.h"

// Allocates and initializes a_self->values00 to 0.016f when null, then clears flag39.
void Functionce3ca0(Buffer_ce3ca0* a_self)
{
    if (a_self->values00 == nullptr) {
        const std::uint32_t count = a_self->count38;
        a_self->values00 = new float[count];
        for (std::uint32_t i = 0u; i < count; ++i) {
            a_self->values00[i] = 0.016f;
        }
        a_self->flag39 = 0u;
    }
}
