// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/FreeFunction_4a8bf0.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Object2_4a8ed0::GetParameter.
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Object2_4a8ed0::GetParameter, iFunction, pParam, arFuncData, auiParam: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Object2_4a8ed0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Object_4a8ed0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Row4a8bf0, g_rows207eab2, Row4a8bf0::unk00: from unmapped/support/FreeFunction_4a8bf0.h, labelled there
#pragma once

#include "../../unmapped/support/FreeFunction_4a8bf0.h"

#include <cstddef>
#include <cstdint>

// Partial view of Object: the function number and two parameter words.
struct Object_4a8ed0
{
    std::uint16_t iFunction;   // 00
    std::uintptr_t pParam[2];  // 08
};

// What the code uses of Object2.
struct Object2_4a8ed0
{
    // When the table row of the function holds at most 2 (guess: a parameter count), returns the parameter word of that number; otherwise returns the low 16 bits of the first word for 0, its other bits for 1, the second word for 2 and 0 for more.
    static std::uintptr_t GetParameter(const Object_4a8ed0& arFuncData, std::uint32_t auiParam);
};
