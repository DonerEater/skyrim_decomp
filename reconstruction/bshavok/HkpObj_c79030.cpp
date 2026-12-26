// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc79030 HkpObj_c79030::HasKnownHeaderTag
// Adapted bodies: none
#include "HkpObj_c79030.h"

// Decodes the input header into a temporary buffer and scans it for seven known format tags.
std::int32_t HkpObj_c79030::HasKnownHeaderTag(Allocator_c79030* allocator, const void* input, std::int32_t length)
{
    CharBuffer_c79030 buffer(allocator);
    DecodeHeader_c79030(this, input, length, &DecodeCallback_c79030, &buffer);

    const char* tags[7] = {
        g_Tag0_c79030,
        g_Tag1_c79030,
        g_Tag2_c79030,
        g_Tag3_c79030,
        g_Tag4_c79030,
        g_Tag5_c79030,
        g_Tag6_c79030,
    };

    for (std::int64_t i = 0; i < 7; ++i) {
        if (FindSubstring_c79030(buffer.data, tags[i]) != nullptr) {
            return 1;
        }
    }
    return 0;
}
