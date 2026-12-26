// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; bsscript/Argument_14a21c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Argument: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view of its own of the class in bsscript/Argument_14a21c0.h, which ends after four value bytes where this function clears eight
// type, value: GUESS(low) STANDIN; as in bsscript/Argument_14a21c0.h
// Function14a2320, a_value, ArgumentValue, integer, number, bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript
{
namespace ByteCode
{
// The value of an operand: a whole number, a number with a fraction, or the eight bytes that the text kinds use.
union ArgumentValue
{
    // Starts empty.
    ArgumentValue() : bytes{} {}

    std::int32_t integer;   // 0
    float        number;    // 0
    char         bytes[8];  // 0
};

// Partial view of an operand of a compiled script: its kind and its value.
class Argument
{
public:
    // Starts as kind 0 with the whole number 0.
    // NOTE: original assigns the number although the value starts empty. The records of main's units for 0x14a2260 and
    // 0x14a22b0, which stand for two other kinds of operand, start in the same way and have a destructor too.
    Argument() : type(0) { value.integer = 0; }
    ~Argument();  // declared only, not reconstructed here

    // Makes an operand of kind 4, a number with a fraction, that holds a_value.
    static Argument Function14a2320(float a_value);  // compared: 0x14a2320

    std::uint32_t type;   // 000
    ArgumentValue value;  // 004
};
}
}

static_assert(offsetof(BSScript::ByteCode::Argument, value) == 0x4, "value offset");
static_assert(sizeof(BSScript::ByteCode::Argument) == 0xC, "argument size");
