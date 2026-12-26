// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; Function_e81210.h and Function_e813c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_6_o2.cpp:539
// Adapted bodies: Functione7ed30, from src/f4staging/f4blk_142420000_6_o2.cpp (0x142426b70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Ownere7ed30_e7ed30.h.
// 0xe7ed30 Ownere7ed30::Functione7ed30
// CI hash: 0xe7ed30 ?Functione7ed30@Ownere7ed30@@QEAAXGG@Z
#include "Ownere7ed30_e7ed30.h"

// Appends a range of count one that starts at the current command, then the command with its offset doubled.
// When there already are ranges, calls Callee_e81b20 first.
void Ownere7ed30::Functione7ed30(std::uint16_t a_offset, std::uint16_t a_value)
{
    if (ranges.unk00) {
        Callee_e81b20();
    }
    Range_e7ed30 range;
    range.start = static_cast<std::uint32_t>(commands.unk00);
    range.count = 1;
    PushRange(ranges, range);
    Command_e7ed30 command;
    command.offset = static_cast<std::uint16_t>(a_offset * 2);
    command.value = a_value;
    PushCommand(commands, command);
}
