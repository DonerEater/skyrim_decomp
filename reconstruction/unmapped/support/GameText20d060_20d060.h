// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names and sibling sources through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GameText20d060, FixedString20d060, Set, Copy, EmptyString17eed0, kTextContext, data, a_text, a_flags, a_other: GUESS(low) STANDIN
#pragma once
#include <cstdint>

// A pooled string.
class FixedString20d060
{
public:
    FixedString20d060() : data(nullptr) {}
    ~FixedString20d060();  // callee at 0xeb1100

    void Set(const char* a_text, std::uint32_t a_flags);  // callee at 0xeb1430
    void Copy(const FixedString20d060& a_other);          // callee at 0xeb11e0

    const char* data;  // 00
};

// The one string without text.
const FixedString20d060& EmptyString17eed0();  // callee at 0x17eed0

// guess: a text from the game's own data.
class GameText20d060 : public FixedString20d060
{
public:
    GameText20d060(const char* a_text);  // compared: 0x20d060
};
