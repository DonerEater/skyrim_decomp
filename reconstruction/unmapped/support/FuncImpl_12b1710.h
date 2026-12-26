// Source exposure: mixed (names and declarations from the sibling decompilation; bsscript/TESQuest_3d8d30.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function12b1710.
// Function12b1710: GUESS(low)
// BNetResult_12b1710, BNetResult_Unknown_12b1710: GUESS(low)
// FuncImpl_12b1710, Unk_00, Unk_01, unk00, result, first, second, value: GUESS(low)
// BSString, BSString::Function10d710: from bsscript/TESQuest_3d8d30.h, labelled there
// firstText, code, secondText: GUESS(low)
#pragma once

#include "bsscript/TESQuest_3d8d30.h"

#include <cstdint>

// Result code handed to the function; only its zero value is told apart.
enum BNetResult_12b1710
{
    BNetResult_Unknown_12b1710 = 0
};

// Stored function object: its table up to the compared slot, and what that slot writes to.
struct FuncImpl_12b1710
{
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    // Stores the result code and, when it is zero, sets the first text from the third argument and the second text from the fourth.
    virtual void Function12b1710(BNetResult_12b1710& result, std::int64_t& unk00, const char*& first, const char*& second);  // 02

    BNetResult_12b1710* value;   // 08
    BSString*           first;   // 10
    BSString*           second;  // 18
};
