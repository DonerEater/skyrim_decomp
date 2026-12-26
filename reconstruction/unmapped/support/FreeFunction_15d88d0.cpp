// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through unmapped/support/FreeFunction_15dc300.h, labelled there; the pinned image listing).
// Code origin: adapted from stb_image.h stbi__init_zdefaults.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15d88d0 StbImageB::stbi__init_zdefaults
// CI hash: 0x15d88d0 ?stbi__init_zdefaults@StbImageB@@YAXXZ
// Adapted bodies: StbImageB::stbi__init_zdefaults, from stb_image.h at nothings/stb@21866938, MIT.
#include "FreeFunction_15d88d0.h"

namespace StbImageB {
// Fills the default deflate Huffman code-length tables.
void stbi__init_zdefaults() {
    int i;
    for (i = 0; i <= 143; ++i) stbi__zdefault_length[i] = 8;
    for (; i <= 255; ++i) stbi__zdefault_length[i] = 9;
    for (; i <= 279; ++i) stbi__zdefault_length[i] = 7;
    for (; i <= 287; ++i) stbi__zdefault_length[i] = 8;
    for (i = 0; i <= 31; ++i) stbi__zdefault_distance[i] = 5;
}
}  // namespace StbImageB
