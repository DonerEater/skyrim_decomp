// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector_140d70, Allocate_140d70, ThrowLengthError_140d70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

void* Allocate_140d70(std::size_t a_bytes);   // callee: 0x10ec50
[[noreturn]] void ThrowLengthError_140d70();  // callee: 0x140f00

struct Vector_140d70
{
    static constexpr std::size_t kMaxSize = static_cast<std::size_t>(-1) / sizeof(void*);

    inline std::size_t CalculateGrowth(const std::size_t a_newSize) const
    {
        const std::size_t oldCap = static_cast<std::size_t>(end - first);
        if (oldCap > kMaxSize - oldCap / 2) {
            return a_newSize;
        }
        const std::size_t geometric = oldCap + oldCap / 2;
        if (geometric < a_newSize) {
            return a_newSize;
        }
        return geometric;
    }

    void ChangeArray(void** a_newVec, std::size_t a_newSize, std::size_t a_newCap);  // callee: 0x140f20
    void** EmplaceReallocate(void** const a_where, void* const& a_val);              // compared: 0x140d70

    void** first;
    void** last;
    void** end;
};
static_assert(offsetof(Vector_140d70, last) == 0x08, "Vector_140d70::last");
static_assert(offsetof(Vector_140d70, end) == 0x10, "Vector_140d70::end");
