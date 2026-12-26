// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdc0f60 Ownerdc0f60::HandleEvent
// CI hash: 0xdc0f60 ?HandleEvent@Ownerdc0f60@@UEAAXPEAUContextdc0f60@@I@Z
// Adapted bodies: none

#include "Ownerdc0f60_dc0f60.h"


// Passes the value on as an event.
void Ownerdc0f60::HandleEvent(Contextdc0f60* a_context, std::uint32_t a_value)
{
    SendEvent(a_context, a_value);
}
