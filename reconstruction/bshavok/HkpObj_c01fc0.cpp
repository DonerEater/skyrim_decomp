// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc01fc0 HkpObj_c01fc0::Reserve
// Adapted bodies: none
#include "HkpObj_c01fc0.h"

#include <cstring>

// Allocates a larger buffer via the thread heap, copies existing elements, frees the old buffer if owned, and updates fields.
void HkpObj_c01fc0::Reserve(std::int32_t newCapacity, std::int32_t elemSize)
{
    Router_c01fc0* router = static_cast<Router_c01fc0*>(TlsGetValue(g_routerTlsSlot_c01fc0));
    void* newData = router->heap->BlockAlloc(newCapacity * elemSize);
    std::memcpy(newData, data, static_cast<std::size_t>(static_cast<std::int32_t>(size) * elemSize));
    if ((capacityAndFlags & 0x8000u) == 0) {
        const std::int32_t oldBytes = static_cast<std::int32_t>(capacityAndFlags & 0x3fffu) * elemSize;
        FreeBlock_c01fc0(data, oldBytes);
    }
    capacityAndFlags = static_cast<std::uint16_t>((capacityAndFlags & 0x4000u) | static_cast<std::uint16_t>(newCapacity));
    data = newData;
}
