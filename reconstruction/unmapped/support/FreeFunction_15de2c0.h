// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through unmapped/support/FreeFunction_15dc300.h, labelled there; sibling decompilation; the pinned image listing).
// Code origin: adapted from stb_image.h.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// stbi__getn, buffer, n, blen, res, count: COMMUNITY(nothings/stb@21866938, MIT)
// StbImageB, stbi__context, stbi_uc, io, read, io_user_data, img_buffer, img_buffer_end: from unmapped/support/FreeFunction_15dc300.h, labelled there
#pragma once

#include "FreeFunction_15dc300.h"

namespace StbImageB {
int stbi__getn(stbi__context* s, stbi_uc* buffer, int n);  // compared: 0x15de2c0
}  // namespace StbImageB
