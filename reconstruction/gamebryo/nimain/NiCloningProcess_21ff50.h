// Source exposure: mixed (community headers; sibling sources; merged units; sibling symbol map and CrashLogger PDB names through the included table header; the pinned image listing).
// Code origin: declarations follow CommonLibSSE-NG, reduced to what the compared function needs; the constructor is named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_e_f4_mbsfixedstring-bsintrusiverefcounted-nipoint3copy-nipoint3-nipoint4.cpp:275 resembles NiCloningProcess::NiCloningProcess (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:512
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c1e60.cpp:62 resembles NiCloningProcess::NiCloningProcess (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiCloningProcess::NiCloningProcess, from the merged gamebryo/nimain/NiAVObject.h and, for the scale, from f4blk_1401c0000_a_f4.cpp:512 (CC0-1.0); here the two maps set themselves up
// NiCloningProcess, cloneMap, processMap, copyType, appendChar, unk68: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCloningProcess::NiCloningProcess: GUESS(low); as in the merged gamebryo/nimain/NiAVObject.h
// kDefaultCopyType, kDefaultAppendChar: GUESS(low); as in the merged gamebryo/nimain/NiAVObject.h
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTHashMap_3d90a0.h"
#include "NiPoint3_2dfa60.h"

class NiObject;

extern const std::uint32_t kDefaultCopyType;    // data at 0x331c600
extern const char          kDefaultAppendChar;  // data at 0x20cedf4

// What one pass of copying scene objects remembers.
class NiCloningProcess
{
public:
    // Starts with empty tables and no change of scale.
    NiCloningProcess() : copyType(kDefaultCopyType), appendChar(kDefaultAppendChar)
    {
        unk68.x = unk68.y = unk68.z = 1.0f;
    }

    BSTHashMap<NiObject*, NiObject*> cloneMap;    // 00, the copy of each object
    BSTHashMap<NiObject*, bool>      processMap;  // 30, the objects that are done
    std::uint32_t                    copyType;    // 60
    char                             appendChar;  // 64
    NiPoint3                         unk68;       // 68
};
static_assert(offsetof(NiCloningProcess, copyType) == 0x60, "NiCloningProcess::copyType offset");
static_assert(sizeof(NiCloningProcess) == 0x78, "NiCloningProcess size");
