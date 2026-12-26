// Source exposure: mixed (this project's unit for 0x14aa440; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14dc790 VDescList_14dc790::GetEntry
#include "VDescList_14dc790.h"

// Gives the entry of a_index, or the shared empty one.
const VariableDescription_14dc790& VDescList_14dc790::GetEntry(std::uint32_t a_index) const
{
    if (a_index < count) {
        return entries[a_index];
    }

    static InvalidVariable_14dc790 invalidVariable;
    return invalidVariable.entry;
}
