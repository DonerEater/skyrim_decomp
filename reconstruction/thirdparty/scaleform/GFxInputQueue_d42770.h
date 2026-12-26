// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// kMaxEntries, kNoPosition, Entry, kMouse, kButtonsChanged, type, position, buttons, flags, mouseIndex, AddEntry, AddMouseButton: GUESS(low)
// entries, start, count, moveMask: GUESS(low)
// GFxInputQueue: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRectF.h"

// The input that has arrived since the last frame, in a ring of fixed size.
class GFxInputQueue
{
public:
    static constexpr std::size_t kMaxEntries = 100;
    // The coordinate that stands for no position: the smallest normal float.
    static constexpr float kNoPosition = 1.17549435e-38f;

    struct Entry
    {
        static constexpr std::uint32_t kMouse = 0;
        static constexpr std::uint8_t  kButtonsChanged = 0x20;

        std::uint32_t type;        // 00
        GPointF       position;    // 04
        std::int16_t  unk0C;       // 0C
        std::uint8_t  buttons;     // 0E
        std::uint8_t  flags;       // 0F
        std::uint8_t  mouseIndex;  // 10
    };
    static_assert(sizeof(Entry) == 0x14, "GFxInputQueue::Entry size");

    // Gives the next free entry; when there is none, the oldest one is overwritten.
    Entry* AddEntry()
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

    void AddMouseButton(std::uint32_t a_mouseIndex, const GPointF& a_position, std::uint8_t a_buttons);  // compared: 0xd42770

    Entry         entries[kMaxEntries];  // 000
    std::size_t   start;                 // 7D0
    std::size_t   count;                 // 7D8
    std::uint64_t unk7E0[4];             // 7E0
    std::uint32_t moveMask;              // 800
};
static_assert(offsetof(GFxInputQueue, moveMask) == 0x800, "GFxInputQueue::moveMask offset");
