// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Tag1297b0, Key1297b0, Entry1297b0, Owner1297b0: GUESS(low) STANDIN
// unk00, unk08, Function1297b0, a_entry, a_tag, a_key: GUESS(low)
#pragma once

#include <cstdint>

struct Tag1297b0
{
};

struct Key1297b0
{
    std::uint64_t* unk00;  // 00
};

struct Entry1297b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Owner1297b0
{
public:
    void Function1297b0(Entry1297b0* a_entry, Tag1297b0 a_tag, Key1297b0* a_key);
};
