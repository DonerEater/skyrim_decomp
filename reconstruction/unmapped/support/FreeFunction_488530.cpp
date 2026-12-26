// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim_shared/actors/Character_6af250.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function488530.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x488530 Function488530
// CI hash: 0x488530 ?Function488530@@YAX_KPEAUArg1_488530@@E@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_2_o2.cpp:913
// Adapted bodies: Function488530, from src/f4staging/f4blk_140700000_2_o2.cpp (0x140702790) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_488530.h"

// When the character has process data, calls Function488980 for a result of 0 from Function6af250, Function4893d0 for 1 and Function4899c0 for 2 or 3, and does nothing for any other.
void Function488530(std::uint64_t auiArg0, Arg1_488530* apArg1, std::uint8_t auiArg2)
{
    Character* character = apArg1->pointer00->pointer00;
    if (character->process) {
        switch (character->Function6af250()) {
        case 0:
            Function488980(auiArg0, apArg1, auiArg2);
            break;
        case 1:
            Function4893d0(auiArg0, apArg1, auiArg2);
            break;
        case 2:
        case 3:
            Function4899c0(auiArg0, apArg1, auiArg2);
            break;
        }
    }
}
