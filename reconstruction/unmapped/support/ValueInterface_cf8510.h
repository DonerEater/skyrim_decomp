// Source exposure: mixed (this project's unit for 0xcf5c00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TextValue_cf8510, EditableField_cf8510, ValueInterface_cf8510: GUESS(low) STANDIN
// kStringType, a_text, unk00, type, text, SetTextValue, a_isHTML, SetMember, a_data, a_name, a_value, a_isDisplayObject, SetText, kTextFieldType, character: GUESS(low)
// GFxValue, ObjectInterface, GFxTextField, GFxASCharacter, ResolveCharacter, Slot2C, _movieRoot, g_string1a23718, g_string18eecd4: from the included headers, labelled there
#pragma once

#include "thirdparty/scaleform/GFxValue_cf5c00.h"

#include <cstdint>

// A value of the user interface that holds a text.
struct TextValue_cf8510
{
    static constexpr std::uint32_t kStringType = 5;

    explicit TextValue_cf8510(const char* a_text) : unk00(nullptr), type(kStringType), text(a_text) {}

    void*         unk00;  // 00
    std::uint32_t type;   // 08
    const char*   text;   // 10
};

// A text field with one more function.
class EditableField_cf8510 : public GFxTextField
{
public:
    // guess: replaces the text of the field.
    virtual void SetTextValue(const char* a_text, bool a_isHTML);  // 5C
};

// GFxValue::ObjectInterface with two more functions.
class ValueInterface_cf8510 : public GFxValue::ObjectInterface
{
public:
    bool SetMember(void* a_data, const char* a_name, const TextValue_cf8510& a_value, bool a_isDisplayObject) const;  // callee at 0xcf8350
    bool SetText(void* a_data, const char* a_text, bool a_isHTML) const;  // compared: 0xcf8510
};
