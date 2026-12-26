// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// GFxMovieRoot, GFxKeyboardState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the views in the merged GFxMovieRoot_d50a90.h and GFxMovieRoot_d52040.h lack the key test
// GFxMovieRoot::keyboardStates, GFxMovieRoot::GetKeyboardState, GFxKeyboardState::Functionded420, kKeyboardCount, a_whichKeyboard, unk00: GUESS(low)
// Ownerdbf380, Ownerdbf380::Functiondbf380, movieRoot, a_keyNumber, a_keyboardIndex, keyboard: GUESS(low) STANDIN; the class is not identified, only that it holds the movie root
#pragma once

#include <cstddef>
#include <cstdint>

class GFxKeyboardState
{
public:
    // guess: says whether the key with this code is held down; not reconstructed here
    bool Functionded420(std::uint32_t a_keyNumber) const;  // callee at 0xded420, declared only

    std::uint64_t unk00[0x688 / 8];  // 000
};
static_assert(sizeof(GFxKeyboardState) == 0x688, "GFxKeyboardState size");

// How many keyboards a movie root keeps.
constexpr std::uint32_t kKeyboardCount = 4;

class GFxMovieRoot
{
public:
    // Returns the state of one keyboard, or null when there is no such keyboard.
    GFxKeyboardState* GetKeyboardState(std::uint32_t a_whichKeyboard)
    {
        return a_whichKeyboard < kKeyboardCount ? &keyboardStates[a_whichKeyboard] : nullptr;
    }

    std::uint64_t    unk00[0xA80 / 8];                // 000
    GFxKeyboardState keyboardStates[kKeyboardCount];  // A80
};
static_assert(offsetof(GFxMovieRoot, keyboardStates) == 0xA80, "GFxMovieRoot::keyboardStates offset");

class Ownerdbf380
{
public:
    bool Functiondbf380(std::uint32_t a_keyNumber, std::uint32_t a_keyboardIndex) const;  // compared: 0xdbf380

    std::uint64_t unk00[0x138 / 8];  // 000
    GFxMovieRoot* movieRoot;         // 138
};
static_assert(offsetof(Ownerdbf380, movieRoot) == 0x138, "Ownerdbf380::movieRoot offset");
