// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IdleObject, IdleArray, Free, Clear, begin, end, data, capacity, unk0C, size, g_idles, IdlePool, ClearAll: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class IdleObject
{
public:
    virtual ~IdleObject();
};
struct IdleArray
{
    void Free();  // callee at 0xce0ed0
    // Forgets the contents.
    void Clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
    IdleObject** begin() { return size ? data : nullptr; }
    IdleObject** end() { return size ? data + size : nullptr; }

    IdleObject**  data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
extern IdleArray g_idles;
struct IdlePool
{
    static void ClearAll();
};
