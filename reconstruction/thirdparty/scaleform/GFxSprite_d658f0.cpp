// Source exposure: mixed (community declarations; sibling decompilations, only for bodies that resemble these; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the small bodies of the header, which follow the sources named there; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142260000_d_o2.cpp:829 resembles Sprite::Restart (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xd658f0 GFxSprite::Functiond658f0
// Adapted bodies: none here; the header names its own
// kMovieFlag400: GUESS(low)
#include "GFxSprite_d658f0.h"

namespace
{
constexpr std::uint32_t kMovieFlag400 = 0x400;
}

// guess: puts the sprite back on its first frame, rebuilds its children and tells the movie root about it.
void GFxSprite::Functiond658f0()
{
    children.MarkCharactersCreatedAfter(0);
    unk148 = 0;
    bit348_0 = 1;
    bit348_1 = 0;
    currentFrame = 0;
    unkF1 = 0;
    Functiond5dff0(0);
    children.Functiond3bd30();
    movieRoot->flags |= kMovieFlag400;
}
