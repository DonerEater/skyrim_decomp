// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the layout agrees with the matched getters 0x14d9530 and 0x14d9630 (reconstruction/unmapped/support/FreeFunction_14d9530.h, FreeFunction_14d9630.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptNameTables: GUESS(low) STANDIN; the owner class is not identified
// NameTable, SetFirstPair, items, unk08, unk00, first, second, third, fourth, a_index, a_left, a_right: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// An array of names; what follows its pointer is not read here.
struct NameTable
{
    BSFixedString* items;     // 00
    std::uint64_t  unk08[3];  // 08
};
static_assert(sizeof(NameTable) == 0x20, "NameTable size");

// Four name arrays that are filled in pairs.
class ScriptNameTables
{
public:
    void SetFirstPair(std::uint32_t a_index, const BSFixedString& a_left, const BSFixedString& a_right);  // compared: 0x14d9590

    std::uint64_t unk00[5];  // 00
    NameTable     first;     // 28
    NameTable     second;    // 48
    NameTable     third;     // 68
    NameTable     fourth;    // 88
};
static_assert(offsetof(ScriptNameTables, first) == 0x28, "ScriptNameTables first offset");
static_assert(offsetof(ScriptNameTables, third) == 0x68, "ScriptNameTables third offset");
