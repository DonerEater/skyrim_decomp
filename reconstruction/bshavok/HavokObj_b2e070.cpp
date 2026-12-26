// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb2e070 HavokObj_b2e070::Functionb2e070
// Adapted bodies: none
#include "HavokObj_b2e070.h"

// Runs any registered tail cleanup entries in an allocated buffer and frees the buffer.
std::int32_t HavokObj_b2e070::Functionb2e070(void* a_ptr)
{
    MemoryRouter_b2e070* router = static_cast<MemoryRouter_b2e070*>(g_tlsGetValue_b2e070(g_routerTlsSlot_b2e070));
    std::int64_t size = hkGetAllocSize_b2e070(router->heap, a_ptr);
    std::uint8_t* base = static_cast<std::uint8_t*>(a_ptr);
    std::int32_t count = *(reinterpret_cast<std::int32_t*>(base + size) - 1);
    if (count != 0) {
        std::int32_t tailBytes = count * 16 + 4;
        CleanupEntry_b2e070* entries = reinterpret_cast<CleanupEntry_b2e070*>(base + (size - static_cast<std::int64_t>(tailBytes)));
        for (std::int32_t i = 0; i < count; ++i) {
            if (entries[i].fn != nullptr) {
                hkInvokeCleanup_b2e070(entries[i].fn, entries[i].arg);
            }
        }
    }

    router = static_cast<MemoryRouter_b2e070*>(g_tlsGetValue_b2e070(g_routerTlsSlot_b2e070));
    hkFreeBuf_b2e070(router->heap, a_ptr);
    return 0;
}
