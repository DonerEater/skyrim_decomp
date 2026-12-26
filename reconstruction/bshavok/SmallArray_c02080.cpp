// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc02080 SmallArray_c02080::Grow
// Adapted bodies: none
#include "SmallArray_c02080.h"

#include <cstring>

// Doubles the small array capacity, copies existing elements, and frees owned storage.
void SmallArray_c02080::Grow(std::int32_t a_elementSize)
{
    std::int32_t          newCapacity = size != 0 ? static_cast<std::int32_t>(size) * 2 : 1;
    MemoryRouter_c02080*  router = static_cast<MemoryRouter_c02080*>(TlsGetValue(g_tlsSlot_c02080));
    void*                 newData = router->heap->BlockAlloc(newCapacity * a_elementSize);
    std::memcpy(newData, data, static_cast<std::size_t>(static_cast<std::int32_t>(size) * a_elementSize));

    if ((capacityAndFlags & 0x8000u) == 0) {
        std::int32_t oldBytes = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFu) * a_elementSize;
        void*        oldData = data;
        static_cast<MemoryRouter_c02080*>(TlsGetValue(g_tlsSlot_c02080))->heap->BlockFree(oldData, oldBytes);
    }

    capacityAndFlags = static_cast<std::uint16_t>((capacityAndFlags & 0x4000u) | static_cast<std::uint16_t>(newCapacity));
    data = newData;
}
