// Source exposure: mixed (sibling game-code names of an included merged header; the executable's run-time type information; the pinned image listing).
// Code origin: the resize template follows ResizeOwningArray of unmapped/support/FreeFunction_932450 (pull request 4108, commit 37670cbba4, same contributor, CC0-1.0), which follows ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp); the arrays are stand-ins written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x582620 ResizeOwningArray<Array582620>
// 0x79b5f0 ResizeOwningArray<Array79b5f0>
// 0x79b700 ResizeOwningArray<Array79b700>
// 0x11c7850 ResizeOwningArray<Array11c7850>
// 0x1224470 ResizeOwningArray<Array1224470>
// 0x12730a0 ResizeOwningArray<Array12730a0>
// 0x12731c0 ResizeOwningArray<Array12731c0>
// 0x12c2580 ResizeOwningArray<Array12c2580>
// 0x133b880 ResizeOwningArray<Array133b880>
// 0x14cd540 ResizeOwningArray<Array14cd540>
// CI hash: 0x582620 ??$ResizeOwningArray@UArray582620@@@@YA_NPEAUArray582620@@I@Z
// CI hash: 0x79b5f0 ??$ResizeOwningArray@UArray79b5f0@@@@YA_NPEAUArray79b5f0@@I@Z
// CI hash: 0x79b700 ??$ResizeOwningArray@UArray79b700@@@@YA_NPEAUArray79b700@@I@Z
// CI hash: 0x11c7850 ??$ResizeOwningArray@UArray11c7850@@@@YA_NPEAUArray11c7850@@I@Z
// CI hash: 0x1224470 ??$ResizeOwningArray@UArray1224470@@@@YA_NPEAUArray1224470@@I@Z
// CI hash: 0x12730a0 ??$ResizeOwningArray@UArray12730a0@@@@YA_NPEAUArray12730a0@@I@Z
// CI hash: 0x12731c0 ??$ResizeOwningArray@UArray12731c0@@@@YA_NPEAUArray12731c0@@I@Z
// CI hash: 0x12c2580 ??$ResizeOwningArray@UArray12c2580@@@@YA_NPEAUArray12c2580@@I@Z
// CI hash: 0x133b880 ??$ResizeOwningArray@UArray133b880@@@@YA_NPEAUArray133b880@@I@Z
// CI hash: 0x14cd540 ??$ResizeOwningArray@UArray14cd540@@@@YA_NPEAUArray14cd540@@I@Z
// Adapted bodies: ResizeOwningArray, from ResizeOwningArray in unmapped/support/FreeFunction_932450.cpp (pull request 4108, commit 37670cbba4, same contributor, CC0-1.0) and ScriptValueArray::Resize in bsscript/SkyrimVM_9d5630.cpp
#include "FreeFunction_582620.h"

// Gives the array a_newSize entries: entries past the new size are destroyed, and new ones are default-constructed.
template <class Array>
bool ResizeOwningArray(Array* a_array, std::uint32_t a_newSize)
{
    using Entry = typename Array::Entry;
    bool ok = true;
    if (a_newSize == 0) {
        Entry* entry = static_cast<Entry*>(a_array->data);
        if (entry) {
            const std::uint32_t count = a_array->size;
            for (std::uint32_t i = 0; i < count; ++i) {
                entry->~Entry();
                ++entry;
            }
        }
    } else if (a_newSize == a_array->size) {
        // NOTE: original sets the flag again here, as the merged ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp) and
        // FreeFunction_29e060.cpp do; the compiled code has both assignments.
        ok = true;
    } else if (a_newSize > a_array->capacity) {
        if (a_array->capacity == 0) {
            ok = a_array->Allocate(a_newSize, sizeof(Entry));
        } else {
            ok = a_array->Reallocate(a_newSize, sizeof(Entry));
        }
        if (ok) {
            a_array->ConstructRange(a_array->size, a_newSize - a_array->size);
        }
    } else if (a_newSize < a_array->size) {
        a_array->DestroyRange(a_newSize, a_array->size - a_newSize);
    } else {
        a_array->ConstructRange(a_array->size, a_newSize - a_array->size);
    }
    if (ok) {
        a_array->size = a_newSize;
    }
    return ok;
}

template bool ResizeOwningArray<Array582620>(Array582620*, std::uint32_t);
template bool ResizeOwningArray<Array79b5f0>(Array79b5f0*, std::uint32_t);
template bool ResizeOwningArray<Array79b700>(Array79b700*, std::uint32_t);
template bool ResizeOwningArray<Array11c7850>(Array11c7850*, std::uint32_t);
template bool ResizeOwningArray<Array1224470>(Array1224470*, std::uint32_t);
template bool ResizeOwningArray<Array12730a0>(Array12730a0*, std::uint32_t);
template bool ResizeOwningArray<Array12731c0>(Array12731c0*, std::uint32_t);
template bool ResizeOwningArray<Array12c2580>(Array12c2580*, std::uint32_t);
template bool ResizeOwningArray<Array133b880>(Array133b880*, std::uint32_t);
template bool ResizeOwningArray<Array14cd540>(Array14cd540*, std::uint32_t);
