// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13439c0 Self_13439c0::OnData
// Adapted bodies: none
#include "FreeFunction_13439c0.h"

#include <intrin.h>

// Marks completion when a_len is zero, or advances buf11D0, issues an asynchronous read of a_len bytes from handle3190, and records/closes on error.
void Self_13439c0::OnData(std::uint32_t a_len)
{
    if (a_len == 0u) {
        // Atomically transitions state20C to completed state 3.
        _InterlockedExchange(&state20C, 3L);
        // Atomically sets completion flag31A2 to 1.
        _InterlockedExchange8(&flag31A2, 1);
        return;
    }

    const std::size_t prevPos = buf11D0.pos18;
    AdvanceBuf_13439c0(&buf11D0, prevPos + a_len);
    if (WinApiRead_13439c0(handle3190, buf11D0.Data() + prevPos, a_len, nullptr) == 0) {
        const std::uint32_t err = GetLastError_13439c0();
        if (err319C == 0u && err != 0u) {
            err319C = err;
            if (!vtbl00->OnError30(this)) {
                // Atomically transitions state208 to error state 2.
                _InterlockedExchange(&state208, 2L);
                Close_13439c0(this);
            }
        }
    }
}
