// 0x574460 Function574460
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_574460.h"

/// Handle event kind 0 (registering Callback_574460 with the system utility when flagF8 is clear
/// and flagFA is set, then calling OnEventZero_574460) or kind 0x59 (updating flagFB/flagFC,
/// calling OnEvent59_574460, and clearing *outFlag).
void Function574460(Owner_574460* owner, std::shared_ptr<Event_574460> event, std::uint8_t* outFlag)
{
    // NOTE: original function does not check owner, event.get(), GetSysUtil_574460(), or outFlag for null.
    std::int32_t kind = event->kind18;
    if (kind == 0) {
        if (owner->flagF8 == 0U && owner->flagFA != 0U) {
            owner->flagFA = 0U;
            g_activeOwner_574460 = owner;
            GetSysUtil_574460()->callback100 = &Callback_574460;
            NotifySysUtil_574460(GetSysUtil_574460());
        }
        OnEventZero_574460(owner);
    } else if (kind == 0x59) {
        owner->flagFB = 0U;
        owner->flagFC = 1U;
        OnEvent59_574460(owner, 0U);
        *outFlag = 0U;
    }
}
