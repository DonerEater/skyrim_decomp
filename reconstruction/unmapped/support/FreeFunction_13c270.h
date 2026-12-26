// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector_13c270, Allocate_10ec50, ChangeArray_13d0a0, ThrowLength_13d080, CopyRange_13c270, Function13c270: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Vector_13c270 {
    std::uint64_t* first00;
    std::uint64_t* last08;
    std::uint64_t* end10;

    static constexpr std::size_t MaxSize()
    {
        return static_cast<std::size_t>(-1) / sizeof(std::uint64_t);
    }

    std::size_t CalculateGrowth(std::size_t newsize) const
    {
        const std::size_t oldcap = static_cast<std::size_t>(end10 - first00);
        if (oldcap > MaxSize() - oldcap / 2) {
            return newsize;
        }
        const std::size_t geometric = oldcap + oldcap / 2;
        if (geometric < newsize) {
            return newsize;
        }
        return geometric;
    }
};

void* Allocate_10ec50(std::size_t bytes);
void ChangeArray_13d0a0(Vector_13c270* self, std::uint64_t* newvec, std::size_t newsize, std::size_t newcap);
[[noreturn]] void ThrowLength_13d080();

inline void CopyRange_13c270(const std::uint64_t* first, const std::uint64_t* last, std::uint64_t* dest)
{
    const char* const firstCh = reinterpret_cast<const char*>(first);
    const char* const lastCh = reinterpret_cast<const char*>(last);
    std::memmove(dest, firstCh, static_cast<std::size_t>(lastCh - firstCh));
}

std::uint64_t* Function13c270(Vector_13c270* self, std::uint64_t* where, const std::uint64_t* value);  // compared: 0x13c270
