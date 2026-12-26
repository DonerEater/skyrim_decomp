// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_57ab40.h and Owner57b270_57b270.h, labelled there; the sibling decompilation; the pinned image listing).
// Code origin: declarations for the body in the .cpp.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// stbi__parse_huffman_block: COMMUNITY(nothings/stb@21866938dc8288aec83f31bb02e655a0d3847cd7, MIT)
#pragma once

#include "FreeFunction_57ab40.h"
#include "Owner57b270_57b270.h"

namespace StbImageC
{
int stbi__zexpand(stbi__zbuf *z, char *zout, int n);  // at 0x57b180
int stbi__parse_huffman_block(stbi__zbuf *a);  // compared: 0x579950
}  // namespace StbImageC
