// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Iterator12e660, Owner12e660: GUESS(low) STANDIN
// a_position, unk00, Function12e660, a_offset: GUESS(low)
#pragma once

#include <cstdint>

struct Iterator12e660
{
    // Keeps the position.
    explicit Iterator12e660(char* a_position) :
        unk00(a_position)
    {
    }

    char* unk00;  // 00
};

class Owner12e660
{
public:
    Iterator12e660 Function12e660(std::int64_t a_offset);

    char* unk00;  // 00
};
