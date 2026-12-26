// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15a6680 DestructItems<NamedArrayA15a6680>
// CI hash: 0x15a6680 ??$DestructItems@UNamedArrayA15a6680@@@@YAXAEAV?$BSTArray@UNamedArrayA15a6680@@@@II@Z
// 0x15a6710 DestructItems<NamedArrayB15a6710>
// CI hash: 0x15a6710 ??$DestructItems@UNamedArrayB15a6710@@@@YAXAEAV?$BSTArray@UNamedArrayB15a6710@@@@II@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142870000_d_o2.cpp:18 BSTArray::DestructItems (CC0-1.0)
// Adapted bodies: DestructItems from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "NamedArrayA15a6680.h"

// The body is in the header.
template void DestructItems<NamedArrayA15a6680>(BSTArray<NamedArrayA15a6680>&, std::uint32_t, std::uint32_t);
template void DestructItems<NamedArrayB15a6710>(BSTArray<NamedArrayB15a6710>&, std::uint32_t, std::uint32_t);
