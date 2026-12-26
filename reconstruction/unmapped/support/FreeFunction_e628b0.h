// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_e628b0, Blocks_e628b0, Owner_e628b0, owner, flags, id, first, second, third, entries, last, low, high: GUESS(low)
// size, blockCount, blocks, Grow, Push, Widen_e628b0, value, Functione628b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_e628b0;

struct Entry_e628b0 {
    Owner_e628b0* owner;
    std::uint32_t flags;
    std::uint32_t id;
    std::int32_t first;
    std::int32_t second;
    std::int32_t third;
};

struct Blocks_e628b0 {
    std::size_t size;
    std::size_t blockCount;
    std::uint8_t unk10[0x8];
    Entry_e628b0** blocks;

    void Grow(std::size_t block);

    inline void Push(const Entry_e628b0& value)
    {
        std::size_t block = size >> 6;
        if (block >= blockCount) {
            Grow(block);
        }
        blocks[block][size & 0x3f] = value;
        ++size;
    }
};

struct Owner_e628b0 {
    std::uint8_t unk00[0x8];
    std::uint32_t id;
    std::uint8_t unk0c[0x1c];
    Blocks_e628b0 entries;
    Entry_e628b0* last;
    std::int32_t low;
    std::int32_t high;
};

inline void Widen_e628b0(Owner_e628b0& owner, std::int32_t value)
{
    if (value >= 0) {
        if (value < owner.low) {
            owner.low = value;
        }
        if (value > owner.high) {
            owner.high = value;
        }
    }
}

void Functione628b0(Owner_e628b0* owner, std::int32_t first, std::int32_t second, std::int32_t third);
