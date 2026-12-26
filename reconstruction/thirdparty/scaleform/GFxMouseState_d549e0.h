// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GFxMouseState_d549e0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); GFxMouseState, whose merged view in GFxMovieRoot.h has its members at other places
// topmost, previousTopmost, buttons, prevButtons, cursorType, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// position, Point_d549e0, MouseEntry_d549e0, Update, kMoved, kUpdated, kButtonsReleased, kButtonsPressed, x, y, type, unk10, a_x, a_y, a_other, a_entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_d549e0
{
    Point_d549e0(float a_x, float a_y) : x(a_x), y(a_y) {}
    // Copies the coordinates as numbers, one after the other.
    Point_d549e0& operator=(const Point_d549e0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        return *this;
    }

    float x;  // 00
    float y;  // 04
};

// An entry of the input queue as it looks for a mouse. GFxInputQueue_d42770.h has the buttons in the byte at 0E, this function reads
// them from the two bytes at 0C.
struct MouseEntry_d549e0
{
    // How the buttons in the entry are meant.
    static constexpr std::uint8_t kButtonsPressed = 0x40;
    static constexpr std::uint8_t kButtonsReleased = 0x80;

    std::uint32_t type;      // 00
    float         x;         // 04
    float         y;         // 08
    std::uint16_t buttons;   // 0C, one bit for each button that changed
    std::uint8_t  unk0E;     // 0E
    std::uint8_t  flags;     // 0F
};
static_assert(offsetof(MouseEntry_d549e0, flags) == 0x0F, "MouseEntry_d549e0::flags offset");

// Where a mouse is and what is under it.
class GFxMouseState_d549e0
{
public:
    static constexpr std::uint8_t kMoved = 0x08;
    static constexpr std::uint8_t kUpdated = 0x10;

    // Takes over the buttons and the position of an entry.
    void Update(const MouseEntry_d549e0& a_entry);  // compared: 0xd549e0

    void*         topmost;          // 00
    void*         previousTopmost;  // 08
    std::uint64_t unk10;            // 10
    std::uint32_t buttons;          // 18
    std::uint32_t prevButtons;      // 1C
    Point_d549e0  position;         // 20
    std::uint32_t cursorType;       // 28
    std::uint8_t  flags;            // 2C
};
static_assert(offsetof(GFxMouseState_d549e0, buttons) == 0x18, "GFxMouseState_d549e0::buttons offset");
static_assert(offsetof(GFxMouseState_d549e0, flags) == 0x2C, "GFxMouseState_d549e0::flags offset");
static_assert(sizeof(GFxMouseState_d549e0) == 0x30, "GFxMouseState_d549e0 size");
