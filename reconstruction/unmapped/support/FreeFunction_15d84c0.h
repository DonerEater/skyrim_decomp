// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15d8600.h, labelled there; the FO4 sibling's body of this function, which an earlier draft adapted; community headers; sibling symbol-file names, through bscore/MemoryManager.h; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h, its allocation and free replaced by the game's memory manager.
// Labels: v2
// StbImageB::stbi_zlib_decode_malloc_guesssize_headerflag, stbi__do_zlib: COMMUNITY(nothings/stb@21866938, MIT)
// buffer, len, initial_size, outlen, parse_header, obuf, olen, exp, a, p: COMMUNITY(nothings/stb@21866938, MIT)
// MemoryManager and its members: from bscore/MemoryManager.h, labelled there
#pragma once

#include "../../bscore/MemoryManager.h"
#include "FreeFunction_15d8600.h"

#include <cstddef>
#include <cstdint>

namespace StbImageB
{
char* stbi_zlib_decode_malloc_guesssize_headerflag(const char* buffer, int len, int initial_size, int* outlen, int parse_header);
}  // namespace StbImageB
