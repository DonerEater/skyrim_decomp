// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HashKey_e69b90, HashBytes_e69b90, Functione69b90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HashKey_e69b90
{
    std::uint32_t unk00;
    std::uint32_t field04;
    std::uint32_t field08;
    std::uint32_t unk0C;
    const std::uint8_t* data;
    std::uint32_t size;
    std::uint32_t field1C;
};
static_assert(offsetof(HashKey_e69b90, field04) == 0x04, "HashKey_e69b90::field04 offset");
static_assert(offsetof(HashKey_e69b90, field08) == 0x08, "HashKey_e69b90::field08 offset");
static_assert(offsetof(HashKey_e69b90, data) == 0x10, "HashKey_e69b90::data offset");
static_assert(offsetof(HashKey_e69b90, size) == 0x18, "HashKey_e69b90::size offset");
static_assert(offsetof(HashKey_e69b90, field1C) == 0x1C, "HashKey_e69b90::field1C offset");

/// Compute a reverse-order DJB2-XOR hash over `size` bytes starting from `seed`.
inline std::size_t HashBytes_e69b90(const void* data, std::size_t size, std::size_t seed = 5381)
{
    const auto* bytes = static_cast<const std::uint8_t*>(data);
    std::size_t hash = seed;
    while (size)
    {
        --size;
        hash = ((hash << 5) + hash) ^ bytes[size];
    }
    return hash;
}

std::size_t Functione69b90(const HashKey_e69b90* key);
