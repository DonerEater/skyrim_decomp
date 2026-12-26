// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaf81c0 HkpObj_af81c0::PushEntry
// Adapted bodies: none
#include "HkpObj_af81c0.h"

#include <new>

// Appends a new entry initialized with the given values and increments references on its objects.
Entry_af81c0* HkpObj_af81c0::PushEntry(
    std::int32_t   a_valA,
    std::int32_t   a_valB,
    RefObj_af81c0* a_objA,
    RefObj_af81c0* a_objB,
    Array_af81c0&  a_array)
{
    Entry_af81c0 item;
    item.objB = a_objB;
    item.objA = a_objA;
    item.valA = a_valA;
    item.unk38 = nullptr;
    item.valB = a_valB;
    item.unk40 = 0;
    item.unk18 = nullptr;
    item.unk08 = nullptr;
    item.unk10 = -1;
    item.unk00 = -1;

    if (a_array.size == (a_array.capacityAndFlags & 0x3FFFFFFF)) {
        ReserveMore_af81c0(&g_memRouter_af81c0, &a_array, sizeof(Entry_af81c0));
    }
    Entry_af81c0* slot = &a_array.data[a_array.size];
    ::new (slot) Entry_af81c0(item);
    ++a_array.size;
    Entry_af81c0* result = &a_array.data[a_array.size - 1];

    if (a_objA != nullptr) {
        a_objA->AddReference();
    }
    if (a_objB != nullptr) {
        a_objB->AddReference();
    }
    return result;
}
