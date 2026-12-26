// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x546d20 Obj546d20::Function546d20
// CI hash: 0x546d20 ?Function546d20@Obj546d20@@QEAAXXZ
// array, count, elem, i: GUESS(low)
// Adapted bodies: Function546d20, from Function152970 (unmapped/support/FreeFunction_152970.cpp).
#include "Obj546d20.h"

// Lets go of every element of the array, frees its storage and leaves it empty.
void Obj546d20::Function546d20()
{
    SmallArray_152970& array = array58;
    if (array.GetData() != nullptr) {
        const std::uint32_t count = array.size28;
        Elem_152970*        elem = array.GetData();
        for (std::uint32_t i = 0u; i < count; ++i) {
            elem->name08.Release_eb1100();
            if (elem->entry00 != nullptr) {
                g_host32045f0->ReleaseEntry(elem->entry00);
            }
            ++elem;
        }
        array.Free_ce2900();
        array.size28 = 0u;
    }
}
