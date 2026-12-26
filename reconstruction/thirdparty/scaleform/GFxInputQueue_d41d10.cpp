// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xd41d10 GFxInputQueue_d41d10::AddKey
// Adapted bodies: none
#include "GFxInputQueue_d41d10.h"

// Fills the next free entry.
void GFxInputQueue_d41d10::AddKey(std::uint16_t a_code, std::uint8_t a_ascii, std::uint32_t a_character, bool a_isDown, std::uint8_t a_specialKeys, std::uint8_t a_keyboardIndex)
{
    KeyEntry* entry = AddEntry();
    entry->type = KeyEntry::kKey;
    entry->specialKeys = a_specialKeys;
    entry->keyboardIndex = a_keyboardIndex;
    entry->isDown = a_isDown;
    entry->code = a_code;
    entry->ascii = a_ascii;
    entry->character = a_character;
}
