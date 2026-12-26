// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxKeyboardState_ded560: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class name, the merged GFxMovieRoot_d50a90.h has it with no members, hence the suffix
// KeyQueue, KeyRecord, kKeyQueueSize, buffer, putIdx, getIdx, count, keyQueue, keyboardIndex, keymap, toggled, charCode, code, ascii: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Reset, Clear, eventType, specialKeys, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// The state of one keyboard.
class GFxKeyboardState_ded560
{
public:
    // A pressed or released key.
    struct KeyRecord
    {
        std::uint32_t charCode;     // 00
        std::uint16_t code;         // 04
        std::uint32_t eventType;    // 08
        std::uint8_t  ascii;        // 0C
        std::uint8_t  specialKeys;  // 0D
    };

    // The keys that were not read yet.
    struct KeyQueue
    {
        static constexpr std::size_t kKeyQueueSize = 100;

        void Clear()
        {
            putIdx = 0;
            getIdx = 0;
            count = 0;
            std::memset(buffer, 0, sizeof(buffer));
        }

        KeyRecord     buffer[kKeyQueueSize];  // 000
        std::uint32_t putIdx;                 // 640
        std::uint32_t getIdx;                 // 644
        std::uint32_t count;                  // 648
    };

    void Reset();  // compared: 0xded560

    std::uint64_t unk000[3];      // 000
    KeyQueue      keyQueue;       // 018
    std::uint8_t  keyboardIndex;  // 664
    std::uint8_t  keymap[0x1D];   // 665; one bit for each key
    bool          toggled[3];     // 682
};
static_assert(offsetof(GFxKeyboardState_ded560, keymap) == 0x665, "GFxKeyboardState_ded560::keymap offset");
static_assert(sizeof(GFxKeyboardState_ded560) == 0x688, "GFxKeyboardState_ded560 size");
