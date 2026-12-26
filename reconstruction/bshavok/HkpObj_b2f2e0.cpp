// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb2f2e0 HkpObj_b2f2e0::Destroy
// Adapted bodies: none
#include "HkpObj_b2f2e0.h"

// Destroys elements in reverse order, releases owned memory, and optionally frees self.
HkpObj_b2f2e0* HkpObj_b2f2e0::Destroy(std::uint32_t flags)
{
    Entry_b2f2e0* entries = data;
    for (std::int32_t i = size - 1; i >= 0; --i) {
        entries[i].~Entry_b2f2e0();
    }
    size = 0;
    if (capacityAndFlags >= 0) {
        std::int32_t cap = capacityAndFlags & 0x3FFFFFFF;
        GetAlloc_b2f2e0().BlockFree(data, cap * static_cast<std::int32_t>(sizeof(Entry_b2f2e0)));
    }
    data = nullptr;
    capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            auto* router = static_cast<ThreadRouter_b2f2e0*>(TlsGetValue_b2f2e0(g_tlsIndex_b2f2e0));
            router->heap->BlockFree(this, static_cast<std::int32_t>(sizeof(HkpObj_b2f2e0)));
        } else {
            FreeAlt_b2f2e0(this, sizeof(HkpObj_b2f2e0));
        }
    }
    return this;
}
