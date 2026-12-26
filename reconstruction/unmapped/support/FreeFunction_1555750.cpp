// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1555750 Function1555750
// Adapted bodies: none
// Function1555750, Desc_1555750: GUESS(low) STANDIN
#include "FreeFunction_1555750.h"

// Initializes Desc_1555750 fields, copies count entries from src into slots_38, and zeroes remaining slots up to 16.
Desc_1555750* Function1555750(
    Desc_1555750* self,
    std::uint64_t a,
    std::uint64_t b,
    std::uint64_t c,
    std::uint32_t d,
    std::uint8_t count,
    const std::uint64_t* src)
{
    self->field_00 = a;
    self->field_08 = b;
    self->field_10 = c;
    self->field_18 = d;
    self->field_1c = 0u;
    self->field_1d = 0u;
    self->mode_1e = 3u;
    self->flag_20 = false;
    self->field_28 = 0u;
    self->field_30 = 0u;
    self->field_40 = 0u;
    self->count_1f = count;
    for (std::uint8_t i = 0; i < count; ++i) {
        self->slots_38[i] = src[i];
    }
    for (std::uint8_t i = count; i < 16u; ++i) {
        self->slots_38[i] = 0u;
    }
    return self;
}
