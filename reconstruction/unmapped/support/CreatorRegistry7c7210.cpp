// Source exposure: mixed (this project's unit for 0x12304c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x7c7210 CreateObject_7c7210
#include "CreatorRegistry7c7210.h"

// Makes the object for a key; tells whether there is one. The first argument is not read.
bool CreateObject_7c7210(void*, const void* const& a_key, ObjectHolder7c7210& a_object)
{
    a_object.Assign(CreatorRegistry7c7210::CreateObject(a_key));
    return a_object.object != nullptr;
}
