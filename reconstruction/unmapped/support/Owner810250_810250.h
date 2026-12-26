// Source exposure: mixed (AutoMemContext.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner810250, Owner810250::Owner810250, self, registry, key, String810250, String810250::String810250, String810250::~String810250, NamedFlags810250, NamedFlags810250::Set8109f0, Registry810250, GetRegistry810fc0, data, name, flag, unk00, flags, replaced, a_text, a_name, a_bit, a_key, a_value, a_replaced, kFlagContext: GUESS(low) STANDIN; original names are unknown
// AutoMemContext: labelled in bscore/AutoMemContext.h
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class Owner810250;

// A pooled string.
class String810250
{
public:
    String810250(const char* a_text);  // callee at 0xeb0f90
    ~String810250();                   // callee at 0xeb1100

    const char* data;  // 00
};

struct NamedFlags810250
{
    // Stores the value under the key and says whether it replaced another one.
    bool Set8109f0(const std::uint32_t& a_key, Owner810250* const& a_value, bool& a_replaced);  // callee at 0x8109f0
};

// The process-wide list of named flags.
struct Registry810250
{
    std::uint8_t     unk00[0x38];  // 00
    NamedFlags810250 flags;        // 38
};
static_assert(offsetof(Registry810250, flags) == 0x38, "Registry810250::flags offset");

// noexcept: the exception data of the constructor has no state for this call.
Registry810250* GetRegistry810fc0() noexcept;  // callee at 0x810fc0

// A flag with a name.
class Owner810250
{
public:
    Owner810250(const char* a_name, std::uint32_t a_bit);  // compared: 0x810250

    String810250  name;  // 00
    std::uint32_t flag;  // 08
};
static_assert(offsetof(Owner810250, flag) == 0x08, "Owner810250::flag offset");
