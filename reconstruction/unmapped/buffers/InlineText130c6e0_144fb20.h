// Source exposure: mixed (the pinned image listing; the included header; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the text class is the one of the merged unmapped/buffers/InlineText130c6e0.h.
// SPDX-License-Identifier: CC0-1.0
// TextHolder144fb20, text, Tag144fb20, MakeTextHolder144fb20, a_place: GUESS(low) STANDIN; the type that is made is not known
// InlineText130c6e0: declared in the included header, labelled there
#pragma once

#include "InlineText130c6e0.h"

// Tells this text type from others of the same capacity.
struct Tag144fb20;

// What is made: a text with room for 79 characters in place.
struct TextHolder144fb20
{
    InlineText130c6e0<0x4F, Tag144fb20> text;  // 00
};
static_assert(sizeof(TextHolder144fb20) == 0x70, "TextHolder144fb20 size");

// Makes an empty holder in the given place; all of it starts out as zero.
TextHolder144fb20* MakeTextHolder144fb20(void* a_place);  // compared: 0x144fb20
