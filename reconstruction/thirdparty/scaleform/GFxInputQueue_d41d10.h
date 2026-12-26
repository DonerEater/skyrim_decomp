// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GFxInputQueue_d41d10: STANDIN GUESS(low); the queue of thirdparty/scaleform/GFxInputQueue_d42770.h, whose entry is declared for the mouse only
// KeyEntry, AddKey, AddEntry, kMaxEntries, kKey, type, character, code, ascii, specialKeys, keyboardIndex, isDown, entries, start, count, index, a_code, a_ascii, a_character, a_isDown, a_specialKeys, a_keyboardIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The input that has arrived since the last frame, in a ring of fixed size.
class GFxInputQueue_d41d10
{
public:
    static constexpr std::size_t kMaxEntries = 100;

    // An entry as it looks for a key.
    struct KeyEntry
    {
        static constexpr std::uint32_t kKey = 1;

        std::uint32_t type;           // 00
        std::uint32_t character;      // 04
        std::uint16_t code;           // 08
        std::uint8_t  ascii;          // 0A
        std::uint8_t  specialKeys;    // 0B
        std::uint8_t  keyboardIndex;  // 0C
        bool          isDown;         // 0D
        std::uint32_t unk10;          // 10
    };
    static_assert(sizeof(KeyEntry) == 0x14, "GFxInputQueue_d41d10::KeyEntry size");

    // Gives the next free entry; when there is none, the oldest one is overwritten.
    KeyEntry* AddEntry()
    {
        if (count == kMaxEntries) {
            ++start;
            --count;
            if (start == kMaxEntries) {
                start = 0;
            }
        }
        std::size_t index = start + count;
        ++count;
        if (index >= kMaxEntries) {
            index -= kMaxEntries;
        }
        return &entries[index];
    }

    // Adds a key that was pressed or let go.
    void AddKey(std::uint16_t a_code, std::uint8_t a_ascii, std::uint32_t a_character, bool a_isDown, std::uint8_t a_specialKeys, std::uint8_t a_keyboardIndex);  // compared: 0xd41d10

    KeyEntry    entries[kMaxEntries];  // 000
    std::size_t start;                 // 7D0
    std::size_t count;                 // 7D8
};
static_assert(offsetof(GFxInputQueue_d41d10, start) == 0x7D0, "GFxInputQueue_d41d10::start offset");
