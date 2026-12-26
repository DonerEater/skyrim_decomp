// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner571900: GUESS(low) STANDIN; the original owner is unknown
// FreeFunction_571900, Owner571900::unk00, Owner571900::unk80, a_owner, a_wantedText, a_object: GUESS(low)
// g_string18eecd4, g_string18eee68, g_string18eeea0: GUESS(low)
// GFxValue: from skyrim/interface/GFxValue_9a8880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/GFxValue_9a8880.h"

extern const char g_string18eecd4[];  // external: 0x18eecd4
extern const char g_string18eee68[];  // external: 0x18eee68
extern const char g_string18eeea0[];  // external: 0x18eeea0

// The object whose script array is searched; only that array is declared.
class Owner571900
{
public:
    std::uint8_t unk00[0x80];  // 00
    GFxValue     unk80;        // 80
};
static_assert(offsetof(Owner571900, unk80) == 0x80, "Owner571900::unk80 offset");

// Hands a_object to every element of the script array whose text equals a_wantedText.
void FreeFunction_571900(const Owner571900* a_owner, const char* a_wantedText, const GFxValue& a_object);  // compared: 0x571900
