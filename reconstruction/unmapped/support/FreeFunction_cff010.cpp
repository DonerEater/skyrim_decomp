// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xcff010 Functioncff010
// Adapted bodies: none
#include "FreeFunction_cff010.h"

// Encodes a_char to UTF-8 and inserts it into a_self at character index a_pos.
std::int64_t Functioncff010(StringBuffer_cff010* a_self, std::uint32_t a_char, std::int64_t a_pos)
{
    char buf[8];
    std::int64_t len = 0;
    EncodeChar_d05040(buf, &len, a_char);
    buf[len] = 0;
    a_self->Insert(buf, a_pos, len);
    return len;
}
