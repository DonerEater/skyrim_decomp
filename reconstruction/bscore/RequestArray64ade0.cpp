// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x64ade0 RequestArray64ade0::Clear
// CI hash: 0x64ade0 ?Clear@RequestArray64ade0@@QEAAX_N@Z
// Adapted bodies: none.
#include "RequestArray64ade0.h"

// Destroys every request; the memory goes back to the heap when the caller asks for that.
void RequestArray64ade0::Clear(bool a_freeMemory)
{
    if (data) {
        const std::uint32_t requestCount = count;
        Request64ade0*      request = static_cast<Request64ade0*>(data);
        for (std::uint32_t i = 0; i < requestCount; ++i) {
            request->~Request64ade0();
            ++request;
        }
        if (a_freeMemory) {
            Free();
        }
        count = 0;
    }
}
