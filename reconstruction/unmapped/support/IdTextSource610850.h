// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, CrashLogger PDB names, community headers, the image's type information; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::TextPairKey: declared in bscore/BSUserContent_584ba0.h
// BSTArray, BSTArrayHeapAllocator: declared in bscore/BSTArray_ce0a20.h
// IdText_97f40: declared in unmapped/support/IdTextPair_97f40.h
// IdTextSource610850, CopyEntries, a_entries, IdTextEntry610850, key, value: GUESS(low)
// Platform610850, g_platform31e0138: declared in unmapped/support/Platform610850.h
// g_idTexts_3220b70, g_idTexts_3220c70, g_idTexts_3220d70, kIdTextCount610850: GUESS(low); named as in unmapped/support/IdTextPair_97f40.cpp, IdTextPair_97ff0.cpp and IdTextPair_980a0.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSUserContent_584ba0.h"
#include "unmapped/support/IdTextPair_97f40.h"
#include "unmapped/support/Platform610850.h"

// One entry of the start-up tables. IdTextPair in IdTextPair_97f40.h is the same entry, but its key is only bytes there and has no copy
// constructor, while a copy of an entry calls that of the key.
struct IdTextEntry610850
{
    BSPlatform::TextPairKey key;    // 00
    IdText_97f40            value;  // 28
};
static_assert(sizeof(IdTextEntry610850) == 0x40, "IdTextEntry610850 size");

constexpr int kIdTextCount610850 = 4;
extern const IdTextEntry610850 g_idTexts_3220b70[kIdTextCount610850];  // data at 0x3220b70
extern const IdTextEntry610850 g_idTexts_3220c70[kIdTextCount610850];  // data at 0x3220c70
extern const IdTextEntry610850 g_idTexts_3220d70[kIdTextCount610850];  // data at 0x3220d70

class IdTextSource610850
{
public:
    // Appends the table of the current platform and returns the new number of entries.
    std::uint32_t CopyEntries(BSTArray<IdTextEntry610850, BSTArrayHeapAllocator>& a_entries) const;  // compared: 0x610850
};
