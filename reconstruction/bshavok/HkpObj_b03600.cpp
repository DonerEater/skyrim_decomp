// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb03600 HkpObj_b03600::CollectGenerators
// Adapted bodies: none
#include "HkpObj_b03600.h"

// Populates the output entry list with either the selected generator or all generators.
void HkpObj_b03600::CollectGenerators(std::uint8_t a_flags, HkpOutput_b03600* a_out)
{
    if ((a_flags & 1) != 0)
    {
        HkpEntryArray_b03600* arr = a_out->entries;
        std::int32_t cap = arr->capacityAndFlags & 0x3fffffff;
        if (cap < 1)
        {
            std::int32_t doubled = cap * 2;
            std::int32_t targetCap = doubled > 1 ? doubled : 1;
            HkpReserveArray_b03600(&g_alloc_b03600, arr, targetCap, static_cast<std::int32_t>(sizeof(HkpEntry_b03600)));
        }
        arr->size = 1;
        a_out->entries->data[0].ptr = generators[selectedIndex];
        return;
    }

    std::int32_t count = generatorCount;
    HkpEntryArray_b03600* arr = a_out->entries;
    std::int32_t cap = arr->capacityAndFlags & 0x3fffffff;
    if (cap < count)
    {
        std::int32_t doubled = cap * 2;
        std::int32_t targetCap = count < doubled ? doubled : count;
        HkpReserveArray_b03600(&g_alloc_b03600, arr, targetCap, static_cast<std::int32_t>(sizeof(HkpEntry_b03600)));
    }
    arr->size = count;
    for (std::int32_t i = 0; i < generatorCount; ++i)
    {
        a_out->entries->data[i].ptr = generators[i];
    }
}
