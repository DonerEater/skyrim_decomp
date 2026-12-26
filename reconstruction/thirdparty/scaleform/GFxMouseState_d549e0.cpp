// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xd549e0 GFxMouseState_d549e0::Update
// Adapted bodies: none
#include "GFxMouseState_d549e0.h"

// An entry without buttons leaves them alone; the position is always taken over.
void GFxMouseState_d549e0::Update(const MouseEntry_d549e0& a_entry)
{
    flags |= kUpdated;
    prevButtons = buttons;
    if (a_entry.buttons) {
        if (!(a_entry.flags & MouseEntry_d549e0::kButtonsPressed) && (a_entry.flags & MouseEntry_d549e0::kButtonsReleased)) {
            buttons &= ~static_cast<std::uint32_t>(a_entry.buttons);
        } else {
            buttons |= a_entry.buttons;
        }
    }

    // Only a move by whole units counts.
    if (static_cast<std::int32_t>(a_entry.x) != static_cast<std::int32_t>(position.x) ||
        static_cast<std::int32_t>(a_entry.y) != static_cast<std::int32_t>(position.y)) {
        flags |= kMoved;
    } else {
        flags &= ~kMoved;
    }
    position = Point_d549e0(a_entry.x, a_entry.y);
}
