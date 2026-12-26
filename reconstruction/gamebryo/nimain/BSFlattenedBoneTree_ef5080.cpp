// Source exposure: mixed (sibling sources; community declarations; sibling symbol map; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the two cited sibling bodies, which have the same steps, were read; the body stands in the included bscore/BSTHashMap_3dad50.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_0_f4_mnirefobject.cpp:236
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef5080 BSTHashMap<BSFixedString, std::uint32_t>::CopyTo
// CI hash: 0xef5080 ?CopyTo@?$BSTHashMap@VBSFixedString@@I@@QEBAXAEAV1@@Z
// Adapted bodies: none in this file; bscore/BSTHashMap_3dad50.h names the source of BSTHashMap::CopyTo
#include "BSFlattenedBoneTree_ef5080.h"

// Makes one map from the names of bones to their places a copy of another.
template void BSTHashMap<BSFixedString, std::uint32_t>::CopyTo(BSTHashMap<BSFixedString, std::uint32_t>& a_rhs) const;
