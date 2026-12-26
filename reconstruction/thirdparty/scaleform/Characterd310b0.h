// Source exposure: mixed (CrashLogger PDB names through GFxCharacter_d36420.h; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Characterd310b0, MovieRootd310b0: GUESS(low) STANDIN; own views with the members of this function. The accepted GFxASCharacter_d36b00.h shows the opposite step on the classes it calls GFxASCharacter and GFxMovieRoot, without the depth and the state bits
// Characterd310b0::AddToPlayList, Characterd310b0::kNeverPlays, Characterd310b0::kRemoved, Characterd310b0::kInPlayList, Characterd310b0::kLowestDepth, Characterd310b0::IsInPlayList, Characterd310b0::NeverPlays, Characterd310b0::unk00, Characterd310b0::depth, Characterd310b0::unk28, Characterd310b0::unk94, Characterd310b0::state, Characterd310b0::unk98, Characterd310b0::previousPlaced, Characterd310b0::nextToPlay, Characterd310b0::unkC8, Characterd310b0::flags: GUESS(low)
// MovieRootd310b0::kListIsFixed, MovieRootd310b0::kListChanged, MovieRootd310b0::IsListFixed, MovieRootd310b0::unk0000, MovieRootd310b0::flags, MovieRootd310b0::unk25E8, MovieRootd310b0::firstToPlay, a_root: GUESS(low)
// TestBit: from GFxCharacter_d36420.h, labelled there
// Adapted bodies: none.
#pragma once

#include "GFxCharacter_d36420.h"

#include <cstddef>
#include <cstdint>

class Characterd310b0;

// The movie with the list of the characters that advance with it.
class MovieRootd310b0
{
public:
    static constexpr std::uint32_t kListChanged = 0x400;
    static constexpr std::uint32_t kListIsFixed = 19;  // the number of the bit

    bool IsListFixed() const { return ((flags >> kListIsFixed) & 1) != 0; }

    std::uint64_t unk0000[0x4BC];  // 0000
    std::uint32_t flags;           // 25E0
    std::uint64_t unk25E8[0xB0];   // 25E8
    Characterd310b0* firstToPlay;  // 2B68
};
static_assert(offsetof(MovieRootd310b0, flags) == 0x25E0, "flags offset");
static_assert(offsetof(MovieRootd310b0, firstToPlay) == 0x2B68, "firstToPlay offset");

// A character on the stage. The names of the bits and of the links are guesses from this function and from its opposite.
class Characterd310b0
{
public:
    static constexpr std::uint32_t kNeverPlays = 4;   // the number of the bit
    static constexpr std::uint16_t kRemoved = 0x100;
    static constexpr std::uint32_t kInPlayList = 19;  // the number of the bit
    static constexpr std::int32_t kLowestDepth = -1;

    // Puts the character into the list of the movie, behind the nearest one before it that is in the list.
    void AddToPlayList(MovieRootd310b0* a_root);

    bool IsInPlayList() const { return ((flags >> kInPlayList) & 1) != 0; }
    bool NeverPlays() const { return TestBit(state, kNeverPlays); }

    std::uint32_t unk00[9];           // 00
    std::int32_t depth;               // 24
    std::uint32_t unk28[0x1B];        // 28
    std::uint16_t unk94;              // 94
    std::uint16_t state;              // 96
    std::uint64_t unk98[4];           // 98
    Characterd310b0* previousPlaced;  // B8
    Characterd310b0* nextToPlay;      // C0
    std::uint64_t unkC8[4];           // C8
    std::uint32_t flags;              // E8
};
static_assert(offsetof(Characterd310b0, depth) == 0x24, "depth offset");
static_assert(offsetof(Characterd310b0, state) == 0x96, "state offset");
static_assert(offsetof(Characterd310b0, previousPlaced) == 0xB8, "previousPlaced offset");
static_assert(offsetof(Characterd310b0, flags) == 0xE8, "flags offset");
