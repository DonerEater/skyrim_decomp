// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_b_o2.cpp:362 (0x14278bed0)
// Adapted bodies: ForEachInstruction, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_b_o2.cpp:362 (0x14278bed0), CC0-1.0.
// ScriptArgument14d85d0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling's Argument, with the address added because main's BSScript::ByteCode::Argument (bsscript/Argument_14a21c0.h) is a two-word type of that name
// ArgumentBlock, InstructionInfo, opcode, argCount, next, count, arguments: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ForEachInstruction, instructionCount, instructions, firstArgumentBlock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Owner14d85d0, InstructionVisitor14d85d0, VisitArgument, VisitInstruction, Unk_00, unk00, unk04, unk06, unk08, unk0C, unk10, unk18, unk28, a_visitor, a_argument, a_opcode, a_argCount, block, argIndex, stop, stopArgs, i, a: GUESS(low); main declares the compared function as Owner14d8700::Callee14d85d0
// unk14: GUESS(low)
// info: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

// guess: one argument of a script entry.
struct ScriptArgument14d85d0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// guess: one script entry, with its code and argument count.
struct InstructionInfo
{
    std::uint32_t opcode;    // 00
    std::uint16_t argCount;  // 04
    std::uint16_t unk06;     // 06
    std::uint32_t unk08;     // 08
};

// guess: a block of arguments in a chain of blocks.
struct ArgumentBlock
{
    std::uint64_t  unk00;      // 00
    ArgumentBlock* next;       // 08
    std::uint32_t  count;      // 10
    std::uint32_t  unk14;      // 14, not used here; what it holds is not known
    ScriptArgument14d85d0* arguments;  // 18
};

// guess: the object that is shown each script entry and each of its arguments. A result of zero for an entry ends the walk; a result of zero for an argument skips the rest of that entry's arguments.
class InstructionVisitor14d85d0
{
public:
    // Does nothing of its own.
    virtual void Unk_00();  // 00

    // Not reconstructed here; guess: looks at one argument.
    virtual std::uint32_t VisitArgument(const ScriptArgument14d85d0& a_argument) = 0;  // 01
    // Not reconstructed here; guess: looks at one script entry.
    virtual std::uint32_t VisitInstruction(std::uint32_t a_opcode, std::uint16_t a_argCount) = 0;  // 02
};

// guess: a script with its entries and argument blocks.
class Owner14d85d0
{
public:
    // Shows each script entry to the visitor and then its arguments, until the visitor returns zero for an entry;
    // after a zero for an argument the rest of that entry's arguments are only skipped, and the walk goes on.
    void ForEachInstruction(InstructionVisitor14d85d0& a_visitor) const;  // compared: 0x14d85d0

    std::uint64_t    unk00;               // 00
    std::uint32_t    instructionCount;    // 08
    std::uint32_t    unk0C;               // 0C
    std::uint64_t    unk10;               // 10
    std::uint64_t    unk18;               // 18
    InstructionInfo* instructions;        // 20
    std::uint64_t    unk28;               // 28
    ArgumentBlock*   firstArgumentBlock;  // 30
};
