// Source exposure: mixed (this project's unit for 0xa68e60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0xa68d70 NamedResults_a68d70::Find
#include "NamedResults_a68d70.h"

// Looks the name up in the first table and then in the second one. Without an entry the result is the default one.
Result_a68e60 NamedResults_a68d70::Find(Name_a68d70 a_name) const
{
    Result_a68e60  result(-1);
    Entry_a68e60*  entry = FindEntry_a76d00(a_name, &first);
    if (entry == nullptr) {
        entry = FindEntry_a76d00(a_name, &second);
    }
    if (entry != nullptr) {
        const Result_a68e60 found = entry->GetResult();
        result.id00 = found.id00;
        result.str08 = found.str08;
    }
    return result;
}
