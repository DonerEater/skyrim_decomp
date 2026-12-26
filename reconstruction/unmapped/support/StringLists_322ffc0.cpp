// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; BSTArray_1c6510.h, StringPair_62bbc0.h and bscore/BSTArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1429b0000_2_o2.cpp:732
// Adapted bodies: the teardown of g_stringLists322ffc0, from src/f4staging/f4blk_1429b0000_2_o2.cpp (0x1429b2e30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: StringLists_322ffc0.h.
// 0x1793af0 dynamic atexit destructor for g_stringLists322ffc0
// CI hash: 0x1793af0 ??__Fg_stringLists322ffc0@@YAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "StringLists_322ffc0.h"

// The static object; the compared function is its teardown, which destroys the lists last member first.
StringLists_322ffc0 g_stringLists322ffc0;
