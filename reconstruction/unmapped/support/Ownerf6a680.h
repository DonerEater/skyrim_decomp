// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entryf6a680, Ownerf6a680: GUESS(low) STANDIN
// unk00, unk08, Functionf6a680, a_kind, a_key, unk10, unk12, index, i, entry: GUESS(low)
#pragma once

#include <cstdint>

struct Entryf6a680
{
    std::uint32_t unk00;  // 00
    void* unk08;  // 08
};

class Ownerf6a680
{
public:
    std::int32_t Functionf6a680(std::uint32_t a_kind, const void* a_key) const;

    std::uint8_t unk00[0x8];  // 00
    Entryf6a680** unk08;  // 08
    std::uint8_t unk10[0x2];  // 10
    std::uint16_t unk12;  // 12
};
