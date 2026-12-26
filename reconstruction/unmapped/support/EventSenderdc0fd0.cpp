// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdc0fd0 EventSenderdc0fd0::Functiondc0fd0
// CI hash: 0xdc0fd0 ?Functiondc0fd0@EventSenderdc0fd0@@UEAAXPEAUContextdc0cf0@@IIPEAVCharacterdc0fd0@@@Z
// 0xdc1100 EventSenderdc0fd0::Functiondc1100
// CI hash: 0xdc1100 ?Functiondc1100@EventSenderdc0fd0@@UEAAXPEAUContextdc0cf0@@IIPEAVCharacterdc0fd0@@@Z
// Adapted bodies: none.
#include "EventSenderdc0fd0.h"

namespace
{
// Numbers of the two events.
constexpr std::int32_t kEvent68 = 0x68;
constexpr std::int32_t kEvent6A = 0x6A;
}

// Sends event 0x68 with the character's name, or without a name when there is no character.
void EventSenderdc0fd0::Functiondc0fd0(Contextdc0cf0* a_context, std::uint32_t a_value, std::uint32_t a_eventValue, Characterdc0fd0* a_character)
{
    if (a_character) {
        HeldName name(a_character->Handle()->name);
        SendRequest(a_context, a_value, kEvent68, &name, a_eventValue, 0, false);
    } else {
        SendRequest(a_context, a_value, kEvent68, nullptr, a_eventValue, 0, false);
    }
}

// Sends event 0x6A in the same way; its value goes into the request's second number.
void EventSenderdc0fd0::Functiondc1100(Contextdc0cf0* a_context, std::uint32_t a_value, std::uint32_t a_eventValue, Characterdc0fd0* a_character)
{
    if (a_character) {
        HeldName name(a_character->Handle()->name);
        SendRequest(a_context, a_value, kEvent6A, &name, 0, a_eventValue, false);
    } else {
        SendRequest(a_context, a_value, kEvent6A, nullptr, 0, a_eventValue, false);
    }
}
