// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11380b0 HkpObj_11380b0::GrowPool
// Adapted bodies: none
#include "HkpObj_11380b0.h"

// Expands the node pool and free list to the requested size and refreshes a tracked node pointer.
void HkpObj_11380b0::GrowPool(
    std::int32_t a_newSize,
    HkpNode_11380b0** a_outNode,
    const std::int32_t* a_trackedIdx)
{
    std::int32_t oldSize = nodes.size;
    std::int32_t nodeCap = nodes.capacityAndFlags & 0x3fffffff;
    if (nodeCap < a_newSize)
    {
        std::int32_t doubled = nodeCap * 2;
        std::int32_t targetCap = a_newSize < doubled ? doubled : a_newSize;
        HkpReserveArray_11380b0(&g_alloc_11380b0, &nodes, targetCap, static_cast<std::int32_t>(sizeof(HkpNode_11380b0)));
    }

    std::int32_t curSize = nodes.size;
    std::int32_t delta = a_newSize - curSize;
    HkpNode_11380b0* dst = nodes.data + curSize;
    for (std::int32_t i = 0; i < delta; ++i)
    {
        new (&dst[i]) HkpNode_11380b0();
    }
    nodes.size = a_newSize;

    HkpIndexArray_11380b0* fl = &freeList;
    std::int32_t freeCap = fl->capacityAndFlags & 0x3fffffff;
    if (freeCap < a_newSize)
    {
        std::int32_t doubled = freeCap * 2;
        std::int32_t targetCap = a_newSize < doubled ? doubled : a_newSize;
        HkpReserveArray_11380b0(&g_alloc_11380b0, fl, targetCap, static_cast<std::int32_t>(sizeof(std::int32_t)));
    }

    for (std::int32_t idx = a_newSize - 1; idx >= oldSize; --idx)
    {
        fl->data[fl->size++] = idx;
    }

    std::int32_t tracked = *a_trackedIdx;
    if (tracked != 0x7fffffff)
    {
        *a_outNode = &nodes.data[tracked];
    }
}
