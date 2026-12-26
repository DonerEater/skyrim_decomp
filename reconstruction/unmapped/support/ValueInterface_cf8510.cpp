// Source exposure: mixed (this project's unit for 0xcf5c00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xcf8510 ValueInterface_cf8510::SetText
#include "ValueInterface_cf8510.h"

namespace
{
// Character type of a text field, as in the unit that reads the text.
constexpr std::int32_t kTextFieldType = 4;
}

// Gives the display character that a_data stands for a new text, as markup when a_isHTML is set. Any character but a text field gets it as
// a member.
bool ValueInterface_cf8510::SetText(void* a_data, const char* a_text, bool a_isHTML) const
{
    GFxASCharacter* const character = ResolveCharacter(a_data, _movieRoot);
    if (!character) {
        return false;
    }
    if (character->Slot2C() != kTextFieldType) {
        return SetMember(a_data, a_isHTML ? g_string1a23718 : g_string18eecd4, TextValue_cf8510(a_text), true);
    }
    static_cast<EditableField_cf8510*>(character)->SetTextValue(a_text, a_isHTML);
    return true;
}
