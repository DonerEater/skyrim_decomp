// Source exposure: mixed (names and declarations from the sibling decompilation; bsscript/TESQuest_3d8d30.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function12b1710.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12b1710 FuncImpl_12b1710::Function12b1710
// CI hash: 0x12b1710 ?Function12b1710@FuncImpl_12b1710@@UEAAXAEAW4BNetResult_12b1710@@AEA_JAEAPEBD2@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425c0000_1_o2.cpp:1083
// Adapted bodies: Function12b1710, from src/f4staging/f4blk_1425c0000_1_o2.cpp (0x1425c1a80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FuncImpl_12b1710.h"

// Stores the result code and, when it is zero, sets the first text from the third argument and the second text from the fourth.
void FuncImpl_12b1710::Function12b1710(BNetResult_12b1710& result, std::int64_t&, const char*& first, const char*& second)
{
    const char* firstText = first;
    const BNetResult_12b1710 code = result;
    const char* secondText = second;
    *value = code;
    if (code == BNetResult_Unknown_12b1710) {
        this->first->Function10d710(firstText);
        this->second->Function10d710(secondText);
    }
}
