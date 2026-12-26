// Source exposure: mixed (sibling sources; the pinned image listing; the sources the included header names).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the body stands in the included bscore/BSTHashMap_3dad50.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x402bb0 BSTHashMap<std::uint64_t, std::uint16_t>::CopyTo
// CI hash: 0x402bb0 ?CopyTo@?$BSTHashMap@_KG@@QEBAXAEAV1@@Z
// Adapted bodies: none in this file; bscore/BSTHashMap_3dad50.h names the source of BSTHashMap::CopyTo
#include "BSTHashMap_402bb0.h"

// Makes one map from eight-byte keys to two-byte values a copy of another.
template void BSTHashMap<std::uint64_t, std::uint16_t>::CopyTo(BSTHashMap<std::uint64_t, std::uint16_t>& a_rhs) const;
