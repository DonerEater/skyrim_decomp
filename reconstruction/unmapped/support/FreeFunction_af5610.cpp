// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaf5610.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaf5610 Functionaf5610
// CI hash: 0xaf5610 ?Functionaf5610@@YAXPEAE0HHH_N100@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14189c5e0.cpp:1
// Adapted bodies: Functionaf5610, from src/f4global/f4g_14189c5e0.cpp (0x14189c5e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_af5610.h"

// Calls Functionaf5390 twice: for the index of the state a_third names, then for index -1 with the flag before the last two arguments set.
void Functionaf5610(std::uint8_t* a_object, std::uint8_t* a_first, int a_second, int a_third, int a_fourth, bool a_fifth, bool a_sixth, std::uint8_t* a_seventh,
                    std::uint8_t* a_eighth)
{
    int first;
    first = ((hkbStateMachine_af5610*)(a_object))->getStateIndex(a_third);
    Functionaf5390(a_object, a_first, (std::int16_t)first, a_second, a_fourth, a_fifth, a_sixth, false, a_seventh, a_eighth);
    Functionaf5390(a_object, a_first, -1, a_second, a_fourth, a_fifth, a_sixth, true, a_seventh, a_eighth);
    return;
}
