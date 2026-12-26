// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15d8600.h, labelled there; the FO4 sibling's body of this function, which an earlier draft adapted; community headers; sibling symbol-file names, through bscore/MemoryManager.h; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h, its allocation and free replaced by the game's memory manager.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: StbImageB::stbi_zlib_decode_malloc_guesssize_headerflag, stb_image.h at 21866938, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_7_o2.cpp:8 resembles StbImageB::stbi_zlib_decode_malloc_guesssize_headerflag (CC0-1.0)
// 0x15d84c0 StbImageB::stbi_zlib_decode_malloc_guesssize_headerflag
// CI hash: 0x15d84c0 ?stbi_zlib_decode_malloc_guesssize_headerflag@StbImageB@@YAPEADPEBDHHPEAHH@Z
#include "FreeFunction_15d84c0.h"

namespace StbImageB
{
// Points the output at the caller's buffer and inflates into it.
static inline int stbi__do_zlib(stbi__zbuf* a, char* obuf, int olen, int exp, int parse_header)
{
    a->zout_start = obuf;
    a->zout = obuf;
    a->zout_end = obuf + olen;
    a->z_expandable = exp;
    return stbi__parse_zlib(a, parse_header);
}

// Inflates a zlib stream into a buffer that grows as needed; the caller owns the returned buffer.
char* stbi_zlib_decode_malloc_guesssize_headerflag(const char* buffer, int len, int initial_size, int* outlen, int parse_header)
{
    stbi__zbuf a;
    char* p = static_cast<char*>(MemoryManager::Instance().Allocate(initial_size, 0, false));
    if (p == nullptr)
        return nullptr;
    a.zbuffer = reinterpret_cast<stbi_uc*>(const_cast<char*>(buffer));
    a.zbuffer_end = reinterpret_cast<stbi_uc*>(const_cast<char*>(buffer)) + len;
    if (stbi__do_zlib(&a, p, initial_size, 1, parse_header))
    {
        if (outlen)
            *outlen = static_cast<int>(a.zout - a.zout_start);
        return a.zout_start;
    }
    MemoryManager::Instance().Deallocate(a.zout_start, false);
    return nullptr;
}
}  // namespace StbImageB
