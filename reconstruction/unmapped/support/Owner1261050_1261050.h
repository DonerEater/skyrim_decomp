// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/Owner125d6f0_125d6f0 (0x125d6f0, CC0-1.0); the owner and the offset of its array differ.
// SPDX-License-Identifier: CC0-1.0
// Owner1261050, Owner1261050::unk00, Owner1261050::names48, Owner1261050::AddNameIfMissing: GUESS(low) STANDIN; only what the code uses is declared
// a_name, it, name: GUESS(low)
// NameArray125d6f0, NameEntry125d6f0: from unmapped/support/Owner125d6f0_125d6f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner125d6f0_125d6f0.h"

// guess: owner of a name array at offset 48.
class Owner1261050
{
public:
    // Passes the name to Callee1447d0 unless it is null or empty or an entry already has it (compared ignoring case).
    void AddNameIfMissing(const char* a_name);  // compared: 0x1261050

    std::uint64_t    unk00[0x9];  // 00
    NameArray125d6f0 names48;     // 48
};
static_assert(offsetof(Owner1261050, names48) == 0x48, "names48 offset");
