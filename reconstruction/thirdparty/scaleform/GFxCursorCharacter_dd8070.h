// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// CursorType, kArrow, kHand, kUseHandCursor, GetCursorType, HasButtonEvents, asObject: GUESS(low)
// GFxCursorCharacter: STANDIN GUESS(low)
#pragma once

#include "GFxCharacter.h"

// A clip that may show the hand when the mouse is over it.
class GFxCursorCharacter : public GFxASCharacter
{
public:
    enum CursorType : std::uint32_t
    {
        kArrow = 0,
        kHand = 1
    };

    // The place of "useHandCursor" among the strings of the engine.
    static constexpr std::size_t kUseHandCursor = 128;

    CursorType GetCursorType();  // compared: 0xdd8070

    bool HasButtonEvents() const { return (buttonFlags & kHasButtonEvents) != 0; }

    void*      unk110[7];  // 110
    GASObject* asObject;   // 148
};
static_assert(offsetof(GFxCursorCharacter, asObject) == 0x148, "GFxCursorCharacter::asObject offset");
