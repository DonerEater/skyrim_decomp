// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb93b0 Functioneb93b0
// Adapted bodies: none
#include "FreeFunction_eb93b0.h"

// Releases cached buffers on a_self unless bit 2 of flags208 is set, then clears bit 5.
void Functioneb93b0(Owner_eb93b0* a_self, bool a_keepArrays)
{
    if ((a_self->flags208 & 0x04u) == 0u) {
        if (a_self->buf220 != nullptr) {
            Heap_eb93b0::Free(a_self->buf220);
        }
        a_self->buf220 = nullptr;
        if (a_self->list228 != nullptr && !a_keepArrays) {
            for (std::uint32_t i = 0u; i < a_self->count1A0; ++i) {
                Heap_eb93b0::Free(a_self->list228[i]);
            }
            Heap_eb93b0::Free(a_self->list228);
            a_self->list228 = nullptr;
        }
    }
    a_self->flags208 &= static_cast<std::uint8_t>(~0x20u);
}
