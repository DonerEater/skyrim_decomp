// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UserEvents: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there with one string per control
// UserEvents::jump, UserEvents::sneak, UserEvents::hotkey2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/U/UserEvents.h at 0x78, 0x90 and 0x250
// BSFixedString, data, unk00, unk80, unk98: GUESS(low) STANDIN
// EmptyString17eed0: GUESS(low); returns the shared empty string
// ControlCode762730, kFirst, kSecond, kThird, ControlName762730, a_code, g_userEvents32048d0, Manager762730, g_manager3245338, Function931870, a_manager, a_control, Function762730: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A string of the engine's string pool.
struct BSFixedString
{
    const char* data;  // 00
};

// The names of the player's controls.
struct UserEvents
{
    std::uint8_t  unk00[0x78];
    BSFixedString jump;  // 078
    std::uint8_t  unk80[0x10];
    BSFixedString sneak;  // 090
    std::uint8_t  unk98[0x1B8];
    BSFixedString hotkey2;  // 250
};
static_assert(offsetof(UserEvents, jump) == 0x78, "UserEvents::jump offset");
static_assert(offsetof(UserEvents, sneak) == 0x90, "UserEvents::sneak offset");
static_assert(offsetof(UserEvents, hotkey2) == 0x250, "UserEvents::hotkey2 offset");

extern UserEvents* g_userEvents32048d0;  // data at 0x32048d0

const BSFixedString& EmptyString17eed0();  // callee at 0x17eed0

// The codes that stand for a control of the player.
enum ControlCode762730 : std::uint32_t
{
    kFirst762730 = 0x105,
    kSecond762730 = 0x106,
    kThird762730 = 0x107,
};

// The name of the control a code stands for, or the empty string for any other code.
inline const BSFixedString& ControlName762730(std::uint32_t a_code)
{
    switch (a_code) {
    case kFirst762730:
        return g_userEvents32048d0->jump;
    case kSecond762730:
        return g_userEvents32048d0->hotkey2;
    case kThird762730:
        return g_userEvents32048d0->sneak;
    default:
        return EmptyString17eed0();
    }
}

class Manager762730;
extern Manager762730* g_manager3245338;  // data at 0x3245338

bool Function931870(Manager762730* a_manager, const BSFixedString& a_control);  // callee at 0x931870

bool Function762730(std::uint32_t a_code);  // compared: 0x762730
