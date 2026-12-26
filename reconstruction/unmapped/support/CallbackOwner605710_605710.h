// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallbackOwner605710, CallbackOwnerSingleton605710, Part585610, SetCallbacks, a_first, a_second, first, second, g_callbackOwner3220818, name, part, unk00, unk88: GUESS(low)
// BSFixedString: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <functional>

#include "../../bscore/BSFixedString.h"

class CallbackOwner605710;

extern CallbackOwner605710* g_callbackOwner3220818;  // pointer at 0x3220818

// A base that clears a global pointer when it ends. Guess: the pointer names this object.
struct CallbackOwnerSingleton605710
{
    ~CallbackOwnerSingleton605710() { g_callbackOwner3220818 = nullptr; }

    std::uint64_t unk00;  // 00
};

struct Part585610
{
    ~Part585610();  // callee at 0x585610

    std::uint64_t unk00;  // 00
};

class CallbackOwner605710 : public CallbackOwnerSingleton605710
{
public:
    ~CallbackOwner605710();  // compared: 0x605710

    void SetCallbacks(std::function<void()> a_first, std::function<void()> a_second);  // callee at 0x605bc0

    std::function<void()> first;      // 08
    std::function<void()> second;     // 48
    std::uint64_t         unk88[3];   // 88
    BSFixedString         name;       // A0
    Part585610            part;       // A8
};
static_assert(offsetof(CallbackOwner605710, part) == 0xA8, "CallbackOwner605710::part offset");
