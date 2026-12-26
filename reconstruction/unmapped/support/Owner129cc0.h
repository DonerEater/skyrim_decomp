// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Tag129cc0, Key129cc0, Owner129cc0: GUESS(low) STANDIN
// unk00, a_tag, a_key, unk08: GUESS(low)
#pragma once

#include <cstdint>

struct Tag129cc0
{
};

struct Key129cc0
{
    std::uint64_t* unk00;  // 00
};

class Owner129cc0
{
public:
    Owner129cc0(Tag129cc0 a_tag, Key129cc0* a_key);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
