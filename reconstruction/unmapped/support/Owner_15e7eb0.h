// Source exposure: binary-analysis (the pinned image listing; std::function from the compiler's own standard library headers).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Owner_15e7eb0, Owner_15e7eb0::started, Owner_15e7eb0::callback, Owner_15e7eb0::Run: GUESS(low) STANDIN; placeholders for an object that marks itself started and runs a stored callback
#pragma once

#include <functional>

struct Owner_15e7eb0
{
    char unk0000[0x58];  // 0000
    bool started;  // 58
    char unk0059[0xaf];  // 59
    std::function<void()> callback;  // 108

    void Run();
};
