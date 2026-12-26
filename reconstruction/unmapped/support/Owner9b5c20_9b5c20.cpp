// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9b5c20 Owner9b5c20::GetOrAdd9b5c20
// 0x9b5d90 Owner9b5c20::GetOrAdd9b5d90
// 0x9b5ff0 Owner9b5c20::GetOrAdd9b5ff0
// CI hash: 0x9b5c20 ?GetOrAdd9b5c20@Owner9b5c20@@QEAAXIAEAV?$SharedPtr9b5c20@UValue9b7860@@@@@Z
// CI hash: 0x9b5d90 ?GetOrAdd9b5d90@Owner9b5c20@@QEAAXIAEAV?$SharedPtr9b5c20@UValue9b7a00@@@@@Z
// CI hash: 0x9b5ff0 ?GetOrAdd9b5ff0@Owner9b5c20@@QEAAXIAEAV?$SharedPtr9b5c20@UValue9b7790@@@@@Z
// Adapted bodies: none
#include "Owner9b5c20_9b5c20.h"

// The allocation context for the new objects.
constexpr std::uint32_t kTableContext = 0x18;

// Gives the object of the key in table00. If there is none, or only a null, a new one is made and stored.
void Owner9b5c20::GetOrAdd9b5c20(std::uint32_t a_key, SharedPtr9b5c20<Value9b7860>& a_value)
{
    if (!table00.GetAt(a_key, a_value) || !a_value) {
        MemoryContextScope scope(kTableContext);
        a_value = SharedPtr9b5c20<Value9b7860>(new Value9b7860());
        table00.SetAt(a_key, a_value);
    }
}

// Does the same with table70.
void Owner9b5c20::GetOrAdd9b5d90(std::uint32_t a_key, SharedPtr9b5c20<Value9b7a00>& a_value)
{
    if (!table70.GetAt(a_key, a_value) || !a_value) {
        MemoryContextScope scope(kTableContext);
        a_value = SharedPtr9b5c20<Value9b7a00>(new Value9b7a00());
        table70.SetAt(a_key, a_value);
    }
}

// Does the same with tableE0.
void Owner9b5c20::GetOrAdd9b5ff0(std::uint32_t a_key, SharedPtr9b5c20<Value9b7790>& a_value)
{
    if (!tableE0.GetAt(a_key, a_value) || !a_value) {
        MemoryContextScope scope(kTableContext);
        a_value = SharedPtr9b5c20<Value9b7790>(new Value9b7790());
        tableE0.SetAt(a_key, a_value);
    }
}
