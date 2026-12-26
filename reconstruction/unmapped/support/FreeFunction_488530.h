// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim_shared/actors/Character_6af250.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function488530.
// auiArg0, apArg1, auiArg2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Arg1_488530, Type1_0_488530: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Character, Character::Function6af250, process: from skyrim_shared/actors/Character_6af250.h, labelled there
// Function488530, Function4899c0, Function4893d0, Function488980, pointer00, character: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
// Placement of the pointers read on the way to the character: OBSERVED
#pragma once

#include "../../skyrim_shared/actors/Character_6af250.h"

#include <cstddef>
#include <cstdint>

struct Type1_0_488530;

// What the code uses of Arg1: a pointer to the holder of the character.
struct Arg1_488530
{
    Type1_0_488530* pointer00;  // 00
};

// What the code uses of Type1_0: the character.
struct Type1_0_488530
{
    Character* pointer00;  // 00
};

void Function4899c0(std::uint64_t auiArg0, Arg1_488530* apArg1, std::uint8_t auiArg2);  // callee at 0x4899c0
void Function4893d0(std::uint64_t auiArg0, Arg1_488530* apArg1, std::uint8_t auiArg2);  // callee at 0x4893d0
void Function488980(std::uint64_t auiArg0, Arg1_488530* apArg1, std::uint8_t auiArg2);  // callee at 0x488980

// When the character has process data, calls Function488980 for a result of 0 from Function6af250, Function4893d0 for 1 and Function4899c0 for 2 or 3, and does nothing for any other.
void Function488530(std::uint64_t auiArg0, Arg1_488530* apArg1, std::uint8_t auiArg2);
