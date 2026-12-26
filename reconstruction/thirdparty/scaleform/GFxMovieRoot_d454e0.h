// Source exposure: mixed (CrashLogger PDB names and layouts; sibling source f4_decomp, only named by the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot, GFxMovieRoot::levels, GFxMovieRoot::levelCount: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::Functiond454e0, GFxMovieRoot::Functiond487e0, GFxMovieRoot::timers, GFxMovieRoot::timerCount, unk00, unk50, Larger, a_first, a_second, a_id, i, highest: GUESS(low)
// Timerd454e0, Timerd454e0::Functiond76fd0, Timerd454e0::unk00, Timerd454e0::id: GUESS(low) STANDIN; a guess from the two callers, which take the object from GASEnvironment::GetMovieRoot and pass a number read from a script call; the merged unit of 0xd76fd0 declares that callee on a form class, which does not fit this call
// LevelEntryd487e0, LevelEntryd487e0::level, LevelEntryd487e0::unk08: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_f_f2.cpp:19 resembles Larger (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// Returns the larger of two values.
template <class T>
inline const T& Larger(const T& a_first, const T& a_second)
{
    return a_first < a_second ? a_second : a_first;
}

// guess: a timer that a script started, known to the script by its number.
struct Timerd454e0
{
    void Functiond76fd0();  // callee at 0xd76fd0, declared only; presumably stops the timer

    std::uint8_t unk00[0x58];  // 00
    std::int32_t id;           // 58
};
static_assert(offsetof(Timerd454e0, id) == 0x58, "Timerd454e0::id offset");

// One entry of the level table: the number of the level and what is loaded there.
struct LevelEntryd487e0
{
    std::int32_t level;  // 00
    void*        unk08;  // 08
};
static_assert(sizeof(LevelEntryd487e0) == 0x10, "LevelEntryd487e0 size");

// Partial view up to the timers. The merged unmapped/support/GFxMovieRoot.h keeps the levels and the timers inside unnamed bytes.
class GFxMovieRoot
{
public:
    // Finds the timer with the given number and calls it.
    void Functiond454e0(std::int32_t a_id);  // compared: 0xd454e0

    // Returns the highest level number in use.
    std::uint32_t Functiond487e0() const;  // compared: 0xd487e0

    std::uint8_t      unk00[0x40];    // 0000
    LevelEntryd487e0* levels;           // 0040
    std::size_t       levelCount;       // 0048
    std::uint8_t      unk50[0x25D8];  // 0050
    Timerd454e0**     timers;           // 2628
    std::size_t       timerCount;       // 2630
};
static_assert(offsetof(GFxMovieRoot, levels) == 0x40, "GFxMovieRoot::levels offset");
static_assert(offsetof(GFxMovieRoot, levelCount) == 0x48, "GFxMovieRoot::levelCount offset");
static_assert(offsetof(GFxMovieRoot, timers) == 0x2628, "GFxMovieRoot::timers offset");
static_assert(offsetof(GFxMovieRoot, timerCount) == 0x2630, "GFxMovieRoot::timerCount offset");
