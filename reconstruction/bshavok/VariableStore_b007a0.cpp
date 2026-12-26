// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb007a0 VariableStore_b007a0::AddVariable
// Adapted bodies: none
#include "VariableStore_b007a0.h"

// Appends a variable entry and its default metadata slots, then forwards the value to target70.
void VariableStore_b007a0::AddVariable(const char* a_name, void* a_value)
{
    Entry6_b007a0 entry;
    entry.type = 5;

    {
        StringPtr_b007a0 nameStr(a_name);
        subContainer->names.PushBack(nameStr);
    }
    array20.PushBack(entry);
    array50.PushBack(0);
    array60.PushBack(0);

    target70->Append(a_value);
}
