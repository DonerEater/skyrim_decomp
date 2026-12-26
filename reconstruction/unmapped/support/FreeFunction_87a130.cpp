// Source exposure: mixed (sibling game-code names of the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: follows the merged units FreeFunction_772ef0 and FreeFunction_29e060, which resize arrays of another item; the item type is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x87a130 Resize_87a130
// CI hash: 0x87a130 ?Resize_87a130@@YA_NPEAUArray87a130@@I@Z
// Adapted bodies: Resize_772ef0 and Array772ef0::ConstructInPlace, from unmapped/support/FreeFunction_772ef0.cpp and .h
#include "FreeFunction_87a130.h"

// Gives the array a_newSize items: it gets storage when it needs more, and new items are default-constructed.
bool Resize_87a130(Array87a130* a_array, std::uint32_t a_newSize)
{
    // The merged declarations of the two storage functions name a type of their own for the same array.
    BSTArrayHeap* const heap = reinterpret_cast<BSTArrayHeap*>(a_array);
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == a_array->size) {
            // NOTE: original sets the flag again when there is nothing to construct, as the merged FreeFunction_772ef0.cpp does.
            ok = true;
        } else if (a_newSize > a_array->iAllocSize) {
            if (a_array->iAllocSize == 0) {
                ok = ArrayAlloc_ce0cd0(heap, a_newSize, sizeof(Item87a130));
            } else {
                ok = ArrayRealloc_ce0d50(heap, a_newSize, a_array->size, 0, 0, sizeof(Item87a130));
            }
            if (ok) {
                a_array->ConstructDefaultItems(a_array->size, a_newSize - a_array->size);
            }
        } else if (a_newSize >= a_array->size) {
            a_array->ConstructInPlace(a_array->size, a_newSize - a_array->size);
        }
    }
    if (ok) {
        a_array->size = a_newSize;
    }
    return ok;
}
