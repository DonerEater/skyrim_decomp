// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entryab29a0, Ownerab29a0: GUESS(low) STANDIN
// unk00, unk08, unk10, unk14, Functionab2da0, a_index, Functionab29a0: GUESS(low)
#pragma once

#include <cstdint>

struct Entryab29a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::int32_t unk14;  // 14
};

class Ownerab29a0
{
public:
    void Functionab2da0(std::int32_t a_index);  // callee at 0xab2da0
    void Functionab29a0(std::int32_t a_index);

    Entryab29a0* unk00;  // 00
};
