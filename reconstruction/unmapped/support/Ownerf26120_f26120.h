// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_2_o2.cpp:85
// Adapted bodies: Ownerf26120::~Ownerf26120, from src/f4staging/f4blk_142270000_2_o2.cpp (0x142272810) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Ownerf26120::~Ownerf26120: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is chosen here, the body is adapted from the cited function
// Ownerf26120, Memberf26120, member10, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: an object the owner holds and deletes; only its virtual destructor is used.
class Memberf26120
{
public:
    // Not reconstructed here; guess: releases the member.
    virtual ~Memberf26120();
};

// guess: an object that owns one member.
class Ownerf26120
{
public:
    // Deletes the member when there is one.
    virtual ~Ownerf26120();  // 00

    std::uint64_t unk08;      // 08
    Memberf26120* member10;   // 10
};
static_assert(offsetof(Ownerf26120, member10) == 0x10, "member10 offset");
