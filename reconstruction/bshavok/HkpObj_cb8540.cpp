// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcb8540 HkpObj_cb8540::HkpObj_cb8540
// Adapted bodies: none
#include "HkpObj_cb8540.h"

// Allocates storage for rowCount * colCount floats and fills all elements with initValue.
HkpObj_cb8540::HkpObj_cb8540(std::int32_t rowCount, std::int32_t colCount, float initValue)
    : rows(rowCount)
    , cols(colCount)
{
    FloatArray_cb8540* const arr = &values;
    const std::int32_t count = rowCount * colCount;
    const std::int32_t cap = static_cast<std::int32_t>(arr->capacityBits & 0x3fffffffu);
    if (cap < count) {
        const std::int32_t doubled = cap * 2;
        const std::int32_t targetCap = (count < doubled) ? doubled : count;
        ReserveFloats_cb8540(&g_Allocator_cb8540, arr, targetCap, sizeof(FloatElem_cb8540));
    }
    arr->size = count;
    for (std::int32_t i = 0; i < count; ++i) {
        arr->data[i].v = initValue;
    }
}
