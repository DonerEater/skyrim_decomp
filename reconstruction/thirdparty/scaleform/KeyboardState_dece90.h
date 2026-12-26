// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// KeyboardState_dece90::KeyboardState_dece90, KeyModifiers, KeyRecord, KeyQueue, KeyboardState, Reset, states, ascii, specialKeysState, keyboardIndex, listener, keymap, toggled, buffer, putIndex, getIndex, count, kSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// RefCounted_dece90, KeyModifiers_dece90, KeyRecord_dece90, KeyQueue_dece90, KeyboardState_dece90, refCount, charCode, code, event, queue: GUESS(low); keyboard state
#pragma once

#include <cstdint>
#include <cstring>

// Partial view of the reference counted base: a vtable pointer and the count.
class RefCounted_dece90
{
public:
    RefCounted_dece90() : refCount(1) {}
    virtual ~RefCounted_dece90();

    // volatile: the count is shared between threads and changed with interlocked operations
    volatile std::int32_t refCount;  // 08
};

// The shift, control and alt keys held during a key event.
class KeyModifiers_dece90
{
public:
    KeyModifiers_dece90() : states(0) {}

    std::uint8_t states;  // 00
};

// One queued key event.
struct KeyRecord_dece90
{
    std::uint32_t       charCode;          // 00
    std::uint32_t       code;              // 04
    std::uint32_t       event;             // 08
    std::uint8_t        ascii;             // 0C
    KeyModifiers_dece90 specialKeysState;  // 0D
    std::uint8_t        keyboardIndex;     // 0E
};

// A ring of the last hundred key events.
class KeyQueue_dece90
{
public:
    static constexpr std::uint32_t kSize = 100;

    KeyQueue_dece90() { Reset(); }

    void Reset()
    {
        putIndex = 0;
        getIndex = 0;
        count = 0;
        std::memset(buffer, 0, sizeof(buffer));
    }

    KeyRecord_dece90 buffer[kSize];  // 000
    std::uint32_t    putIndex;       // 640
    std::uint32_t    getIndex;       // 644
    std::uint32_t    count;          // 648
};

// Which keys of one keyboard are down.
class KeyboardState_dece90 : public RefCounted_dece90
{
public:
    KeyboardState_dece90();

    void Reset()
    {
        std::memset(keymap, 0, sizeof(keymap));
        std::memset(toggled, 0, sizeof(toggled));
    }

    void*           listener;       // 010
    KeyQueue_dece90 queue;          // 018
    std::uint8_t    keyboardIndex;  // 664
    std::uint8_t    keymap[29];     // 665
    bool            toggled[3];     // 682
};
