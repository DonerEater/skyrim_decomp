// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sibling game-code array through a merged unit; the executable's run-time type information; the sources of the included headers).
// Code origin: drafted from the pinned image listing; f4g_140848730.cpp:408 and f4g_140837c90.cpp:169 were read before drafting and give names only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:408
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140837c90.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4_mbstarray-nipoint3copy-nipoint3.cpp:104 resembles BSPathingAvoidNodeArray::BSPathingAvoidNodeArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8d9320 CombatPath::AddAvoidNode
// Adapted bodies: none in this file; BSTArray::Add is in the included bscore/BSTArray_3def40.h
#include "CombatPath_8d9320.h"

// Adds a place that the path's request should keep away from.
void CombatPath::AddAvoidNode(const BSPathingAvoidNode& arNode)
{
    const BSTSmartPointer<CombatPathingRequest> request(GetRequest());
    if (request) {
        BSPathingAvoidNodeArray* nodes = request->avoidNodeArray.get();
        if (!nodes) {
            const BSTSmartPointer<BSPathingAvoidNodeArray> created(new BSPathingAvoidNodeArray);
            request->avoidNodeArray.reset(created.get());
            nodes = created.get();
        }
        nodes->Add(arNode);
    }
}
