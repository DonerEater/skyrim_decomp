// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/BSTArray_3aa130.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Element14de140::Element14de140.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14de140 BSTArray<Element14de140, Allocator14de140>::Add<const char*>
// CI hash: 0x14de140 ??$Add@PEBD@?$BSTArray@UElement14de140@@VAllocator14de140@@@@QEAAIPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_f_o2_mbstarrayheap-bstarray.cpp:10
// Adapted bodies: Element14de140::Element14de140, from src/f4staging/f4blk_142560000_f_o2_mbstarrayheap-bstarray.cpp (0x14256f840) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSTArray_14de140.h"

// Appends an element built from the text to the array and returns its index, or 0xFFFFFFFF when there is no room.
template std::uint32_t BSTArray<Element14de140, Allocator14de140>::Add<const char*>(const char* a_arg);
