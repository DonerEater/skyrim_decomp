// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function34be50: GUESS(low); the body is adapted from the file named in the .cpp
// apWord, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// SCRIPT_WORD_34be50, pText, cVariableType, eFunctionCode, pShortName, eOutput: GUESS(low); the body is adapted from the file named in the .cpp
// SCRIPT_FUNCTION_34be50: STANDIN GUESS(low); the body is adapted from the file named in the .cpp
// g_table_207e590, g_table_207ea90, g_table_208d130, kBlockCount, kScriptCount, kConsoleCount, kFunctionType, pFunctionName, value, unk208, unk200, unk210, unk14: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

// Text of a script word with what was found for it; the unknown members only keep the places.
struct SCRIPT_WORD_34be50
{
    // Clears the text and the values after it.
    SCRIPT_WORD_34be50()
    {
        unk200 = 0;
        value.unk208 = 0;
        cVariableType = 0;
        unk210 = 0;
        std::memset(pText, 0, sizeof(pText));
    }

    char          pText[0x200];   // 000
    std::uint32_t unk200;         // 200
    char          cVariableType;  // 204
    union
    {
        int           eFunctionCode;
        std::uint64_t unk208;
    } value;                      // 208
    std::uint64_t unk210;         // 210
};

// Entry of a command table: two names and the code; the unknown members only keep the places.
struct SCRIPT_FUNCTION_34be50
{
    const char*   pFunctionName;  // 00
    const char*   pShortName;     // 08
    int           eOutput;        // 10
    std::uint32_t unk14[15];      // 14
};
static_assert(sizeof(SCRIPT_FUNCTION_34be50) == 0x50, "SCRIPT_FUNCTION_34be50 size");

extern SCRIPT_FUNCTION_34be50 g_table_207e590[];  // address 0x207e590, not yet defined in this repository
extern SCRIPT_FUNCTION_34be50 g_table_207ea90[];  // address 0x207ea90, not yet defined in this repository
extern SCRIPT_FUNCTION_34be50 g_table_208d130[];  // address 0x208d130, not yet defined in this repository

// Looks the word's text up, ignoring case, among both names of the entries of three command tables; at the first hit sets the word's type and code and returns true, else returns false.
bool Function34be50(SCRIPT_WORD_34be50* apWord);
