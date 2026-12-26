// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations through the included header; 2013 map names).
// Code origin: the exchange follows the public Fallout 4 sibling cited below, checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_e_f4.cpp:412 (adapted: the member by member exchange; CC0-1.0)
// ScriptProperty14db4f0, Swap, a_other, access, typeName, readFunction, writeFunction, variableName, docString, userFlags: GUESS(low) STANDIN
// BSFixedStringCI_14db4f0: SYMBOLS(tesv-2013-map) STANDIN; the name BSFixedStringCI, as in the merged BSTHashMapBase_14aea00.h
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"

// A pooled string compared without regard to case.
class BSFixedStringCI_14db4f0 : public BSFixedString
{
};
static_assert(sizeof(BSFixedStringCI_14db4f0) == 0x8, "BSFixedStringCI_14db4f0 size");

// A property of a script class as it is read from a compiled script.
struct ScriptProperty14db4f0
{
    void Swap(ScriptProperty14db4f0& a_other);

    std::uint32_t           access;         // 00
    BSFixedStringCI_14db4f0 typeName;       // 08
    void*                   readFunction;   // 10
    void*                   writeFunction;  // 18
    BSFixedStringCI_14db4f0 variableName;   // 20
    BSFixedString           docString;      // 28
    std::uint32_t           userFlags;      // 30
};
static_assert(offsetof(ScriptProperty14db4f0, variableName) == 0x20, "ScriptProperty14db4f0::variableName offset");
static_assert(offsetof(ScriptProperty14db4f0, userFlags) == 0x30, "ScriptProperty14db4f0::userFlags offset");
