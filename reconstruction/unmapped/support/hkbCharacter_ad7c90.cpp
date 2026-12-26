// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout; through hkbNode.h, CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xad7c90 hkbCharacter::getName
// Adapted bodies: none
#include "hkbCharacter_ad7c90.h"

// Returns the character's own name when non-empty, falling back to its character string
// data name or an empty hkStringPtr.
hkStringPtr hkbCharacter::getName() const
{
    if ((reinterpret_cast<std::uintptr_t>(name._data) & ~static_cast<std::uintptr_t>(1)) != 0) {
        return name;
    }
    if (setup != nullptr && setup->data != nullptr && setup->data->stringData != nullptr) {
        return setup->data->stringData->name;
    }
    return hkStringPtr();
}
