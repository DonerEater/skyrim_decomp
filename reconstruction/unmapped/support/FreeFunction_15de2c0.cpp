// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through unmapped/support/FreeFunction_15dc300.h, labelled there; sibling decompilation; the pinned image listing).
// Code origin: adapted from stb_image.h stbi__getn.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15de2c0 StbImageB::stbi__getn
// CI hash: 0x15de2c0 ?stbi__getn@StbImageB@@YAHPEAUstbi__context@@PEAEH@Z
// Adapted bodies: StbImageB::stbi__getn, from stb_image.h at nothings/stb@21866938, MIT.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_7_o2.cpp holds the same library text as stbi__getn; the text here is from stb_image.h.
#include "FreeFunction_15de2c0.h"

#include <cstring>

namespace StbImageB {
// Reads n bytes from the input stream into buffer.
int stbi__getn(stbi__context* s, stbi_uc* buffer, int n) {
    if (s->io.read) {
        int blen = (int)(s->img_buffer_end - s->img_buffer);
        if (blen < n) {
            int res, count;
            std::memcpy(buffer, s->img_buffer, blen);
            count = (s->io.read)(s->io_user_data, (char*)buffer + blen, n - blen);
            res = (count == (n - blen));
            s->img_buffer = s->img_buffer_end;
            return res;
        }
    }
    if (s->img_buffer + n <= s->img_buffer_end) {
        std::memcpy(buffer, s->img_buffer, n);
        s->img_buffer += n;
        return 1;
    } else
        return 0;
}
}  // namespace StbImageB
