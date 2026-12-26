// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaadbd0 HkpObj_aadbd0::Split
// Adapted bodies: none
#include "HkpObj_aadbd0.h"

// Replaces occurrences of delim with NUL terminators and appends each substring start to bits.
std::int32_t HkpObj_aadbd0::Split(std::int32_t delim, HkpPtrArray_aadbd0& bits)
{
    bits.PushBack(data);
    std::int32_t count = bits.size;
    std::int32_t pos = IndexOf(static_cast<char>(delim), 0, 0x7fffffff);
    while (pos >= 0) {
        data[pos] = 0;
        const std::int32_t nextStart = pos + 1;
        bits.PushBack(data + nextStart);
        count = bits.size;
        pos = IndexOf(static_cast<char>(delim), nextStart, 0x7fffffff);
    }
    return count;
}
