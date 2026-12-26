// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DataObject_c5adb0::GetHandle.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc5adb0 DataObject_c5adb0::GetHandle
// CI hash: 0xc5adb0 ?GetHandle@DataObject_c5adb0@@QEBA?AUDataHandle_c5adb0@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_4_o2.cpp:613
// Adapted bodies: DataObject_c5adb0::GetHandle.
#include "DataObject_c5adb0.h"

// Returns the handle of the implementation, or an empty one.
DataHandle_c5adb0 DataObject_c5adb0::GetHandle() const
{
    DataHandle_c5adb0 handle = { nullptr, nullptr };
    return impl ? impl->GetHandle() : handle;
}
