// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; sibling game-code and 2013 map names through bscore/BSTArray_ce0a20.h, labelled there; declarations of skyrim/ai/combat/CombatCoverSearchDebugData_8162b0.h, gamebryo/nimain/NiPointer.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: SetSize.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x71fb50 BSTArray::SetSize
// CI hash: 0x71fb50 ?SetSize@?$BSTArray@U?$BSTTuple_71fb50@IV?$NiPointer_71fb50@VCombatCoverSearchDebugData_71fb50@@@@@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e60000_e_o2.cpp:10
// Adapted bodies: SetSize, from src/f4staging/f4blk_140e60000_e_o2.cpp (0x140e6e060) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSTArray_71fb50.h"

template bool BSTArray<DebugDataEntry_71fb50, BSTArrayHeapAllocator>::SetSize(std::uint32_t a_size);
