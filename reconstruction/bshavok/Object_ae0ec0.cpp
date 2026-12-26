// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xae0ec0 Object_ae0ec0::~Object_ae0ec0
// Adapted bodies: none
#include "Object_ae0ec0.h"

// Destroys the object's arrays, string member, and base subobject.
Object_ae0ec0::~Object_ae0ec0()
{
    ItemA_ae0ec0* const dataA = itemsA.data;
    for (std::int32_t i = itemsA.size - 1; i >= 0; --i) {
        dataA[i].~ItemA_ae0ec0();
    }
    DeallocateArray_ae0ec0(itemsA);

    ItemB_ae0ec0* const dataB = itemsB.data;
    for (std::int32_t i = itemsB.size - 1; i >= 0; --i) {
        dataB[i].~ItemB_ae0ec0();
    }
    DeallocateArray_ae0ec0(itemsB);
}
