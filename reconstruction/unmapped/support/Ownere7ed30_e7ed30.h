// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; Function_e81210.h and Function_e813c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_6_o2.cpp:539
// Adapted bodies: Functione7ed30, from src/f4staging/f4blk_142420000_6_o2.cpp (0x142426b70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Range_e7ed30, Command_e7ed30: GUESS(low); the elements of the two block queues
// Ownere7ed30, Ownere7ed30::Functione7ed30, Callee_e81b20, PushRange, PushCommand, Ownere7ed30::unk00, a_offset, a_value, a_item: GUESS(low)
// range, command: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// commands, ranges, start, count, offset, value, block: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function_e81210, Functione81210, Function_e81210::unk00, Function_e81210::size, Function_e81210::data: from unmapped/support/Function_e81210.h, labelled there
// Function_e813c0, Functione813c0, Function_e813c0::unk00, Function_e813c0::size, Function_e813c0::data: from unmapped/support/Function_e813c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Function_e81210.h"
#include "Function_e813c0.h"

struct Range_e7ed30
{
    std::uint32_t start;  // 00
    std::uint32_t count;  // 04
};

struct Command_e7ed30
{
    std::uint16_t offset;  // 00
    std::uint16_t value;   // 02
};

class Ownere7ed30
{
public:
    // Appends a range of count one that starts at the current command, then the command with its offset doubled.
    // When there already are ranges, calls Callee_e81b20 first.
    void Functione7ed30(std::uint16_t a_offset, std::uint16_t a_value);  // compared: 0xe7ed30

    // Not reconstructed here; guess: closes the last range.
    void Callee_e81b20();

    // Appends a range, growing the block table when its block is missing.
    static void PushRange(Function_e81210& ranges, const Range_e7ed30& a_item)
    {
        std::size_t block = ranges.unk00 >> 6;
        if (block >= ranges.size) {
            ranges.Functione81210(block);
        }
        static_cast<Range_e7ed30*>(ranges.data[block])[ranges.unk00 & 0x3f] = a_item;
        ++ranges.unk00;
    }

    // Appends a command, growing the block table when its block is missing.
    static void PushCommand(Function_e813c0& commands, const Command_e7ed30& a_item)
    {
        std::size_t block = commands.unk00 >> 6;
        if (block >= commands.size) {
            commands.Functione813c0(block);
        }
        static_cast<Command_e7ed30*>(commands.data[block])[commands.unk00 & 0x3f] = a_item;
        ++commands.unk00;
    }

    std::uint32_t unk00[12];   // 00 nothing here touches these
    Function_e813c0 commands;  // 30
    Function_e81210 ranges;    // 50
};
static_assert(offsetof(Ownere7ed30, commands) == 0x30, "commands offset");
static_assert(offsetof(Ownere7ed30, ranges) == 0x50, "ranges offset");
