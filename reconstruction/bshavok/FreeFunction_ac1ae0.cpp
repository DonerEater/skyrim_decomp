// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac1ae0 BuildPath_ac1ae0
// Adapted bodies: none
#include "FreeFunction_ac1ae0.h"

// Traces the parent chain from a_start through a_map and writes it root-first into a_out.
void BuildPath_ac1ae0(const ParentMap_ac1ae0* a_map, void* a_start, PtrArray_ac1ae0* a_out)
{
    a_out->size = 0;

    void* cur = a_start;
    while (cur != nullptr) {
        if (a_out->size == (a_out->capacityAndFlags & 0x3FFFFFFF)) {
            GrowArray_ac1ae0(&g_heapAlloc_ac1ae0, a_out, static_cast<std::int32_t>(sizeof(void*)));
        }
        a_out->data[a_out->size++] = cur;
        cur = a_map->GetWithDefault(cur, nullptr);
    }

    const std::int32_t count = a_out->size;
    if (count >= 2) {
        void**             back = a_out->data + (count - 1);
        const std::int32_t half = count / 2;
        for (std::int32_t i = 0; i < half; ++i) {
            void* tmp = a_out->data[i];
            a_out->data[i] = *back;
            *back = tmp;
            --back;
        }
    }
}
