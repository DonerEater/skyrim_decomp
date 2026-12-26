// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7557c0 PlayerCharacter::Function7557c0
// Adapted bodies: none
#include "PlayerCharacter_7557c0.h"

std::uint8_t PlayerCharacter::Function7557c0(const Form7557c0* a_form) const
{
    std::uint8_t value = 0xFF;
    if (a_form) {
        table.GetAt(a_form->formID, value);
    }
    return value;
}
