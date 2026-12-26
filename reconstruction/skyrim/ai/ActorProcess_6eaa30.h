// Source exposure: mixed (the pinned image listing; public Fallout 4 sibling, named by the origin check only; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorProcess: STANDIN GUESS(low); as in ActorProcess_6e66a0.h, only what the compared code uses
// Actor6eaa30, Package6eaa30, CurrentPackage6eaa30, Part6eaa30, UpdateState139, HasBit, GetCurrent, a_bit, a_flags, isSet, wasSet, running, Start5626e0, Stop562700, a_actor, a_package, current, flags, kState139, package, part, unk00, unk10, unk139, unk40: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403df920.cpp:592 resembles HasBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class Part6eaa30
{
public:
    void Start5626e0();  // callee at 0x5626e0
    void Stop562700();   // callee at 0x562700
};

class Actor6eaa30
{
public:
    std::uint8_t unk00[0x160];  // 000
    Part6eaa30*  part;          // 160
};
static_assert(offsetof(Actor6eaa30, part) == 0x160, "Actor6eaa30::part offset");

class Package6eaa30
{
public:
    // The number of the flag for the state.
    static constexpr std::uint32_t kState139 = 20;

    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t flags;        // 20
};
static_assert(offsetof(Package6eaa30, flags) == 0x20, "Package6eaa30::flags offset");

// The package a process runs, with flags of its own.
struct CurrentPackage6eaa30
{
    std::uint64_t  unk00;        // 00
    Package6eaa30* package;      // 08
    std::uint8_t   unk10[0x14];  // 10
    std::uint32_t  flags;        // 24
};
static_assert(offsetof(CurrentPackage6eaa30, flags) == 0x24, "CurrentPackage6eaa30::flags offset");

class ActorProcess
{
public:
    // Gives the current package, or null when there is none.
    CurrentPackage6eaa30* GetCurrent() { return current.package ? &current : nullptr; }

    // Brings unk139 in line with the flag of the current package, or of a_package without one.
    void UpdateState139(Actor6eaa30* a_actor, const Package6eaa30* a_package);  // compared: 0x6eaa30

    std::uint8_t         unk00[0x18];   // 000
    CurrentPackage6eaa30 current;       // 018
    std::uint8_t         unk40[0xF9];   // 040
    bool                 unk139;        // 139
};
static_assert(offsetof(ActorProcess, unk139) == 0x139, "ActorProcess::unk139 offset");
