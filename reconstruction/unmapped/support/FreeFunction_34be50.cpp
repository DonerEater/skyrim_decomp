// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x34be50 Function34be50
// CI hash: 0x34be50 ?Function34be50@@YA_NPEAUSCRIPT_WORD_34be50@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_d_o2.cpp:10
// Adapted bodies: Function34be50, from src/f4staging/f4blk_1404e0000_d_o2.cpp (0x1404ed390) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_34be50.h"

namespace
{
    constexpr int  kBlockCount = 16;
    constexpr int  kScriptCount = 737;
    constexpr int  kConsoleCount = 449;
    constexpr char kFunctionType = 'X';
}

// Looks the word's text up, ignoring case, among both names of the entries of three command tables; at the first hit sets the word's type and code and returns true, else returns false.
bool Function34be50(SCRIPT_WORD_34be50* apWord)
{
    for (int i = 0; i < kBlockCount; ++i) {
        if (_stricmp(g_table_207e590[i].pFunctionName, apWord->pText) == 0 || _stricmp(g_table_207e590[i].pShortName, apWord->pText) == 0) {
            apWord->cVariableType = kFunctionType;
            apWord->value.eFunctionCode = g_table_207e590[i].eOutput;
            return true;
        }
    }
    for (int i = 0; i < kScriptCount; ++i) {
        if (_stricmp(apWord->pText, g_table_207ea90[i].pFunctionName) == 0 || _stricmp(apWord->pText, g_table_207ea90[i].pShortName) == 0) {
            apWord->cVariableType = kFunctionType;
            apWord->value.eFunctionCode = g_table_207ea90[i].eOutput;
            return true;
        }
    }
    for (int i = 0; i < kConsoleCount; ++i) {
        if (_stricmp(apWord->pText, g_table_208d130[i].pFunctionName) == 0 || _stricmp(apWord->pText, g_table_208d130[i].pShortName) == 0) {
            apWord->cVariableType = kFunctionType;
            apWord->value.eFunctionCode = g_table_208d130[i].eOutput;
            return true;
        }
    }
    return false;
}
