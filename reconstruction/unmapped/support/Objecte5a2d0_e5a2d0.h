// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: written against the pinned image listing; the class and its emission helper follow the merged units Objecte5a890_e5a890 and Objecte5a5e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GRefCountImplCore, GRefCountImpl, GPtr, g_globalHeap3275ae0, GString: from thirdparty/scaleform/ResourceSlot_d076c0.h and bscore/MemoryContextImpl_d7d810.h, labelled there
// PartArraye5a890: from unmapped/support/Objecte5a890_e5a890.h, labelled there; the same kind of array
// Objecte5a2d0, HashSet_de73c0, table, name, parts, set: STANDIN GUESS(low); the second is named as in the merged unmapped/support/Objecte5a5e0.h; the merged thirdparty/scaleform/ReferenceEntry_d3f330.cpp compares 0xde73c0 as the function that clears a hash set, which a destructor may share
#pragma once

#include "Objecte5a890_e5a890.h"

// A hash set of counted objects; what it holds is not known.
class HashSet_de73c0
{
public:
    ~HashSet_de73c0();  // callee at 0xde73c0

    void* table;  // 00
};

class Objecte5a2d0 : public GRefCountImplCore
{
public:
    Objecte5a2d0();
    virtual ~Objecte5a2d0() = default;  // compared: 0xe5a2d0, the scalar deleting destructor

    GString         name;   // 10
    PartArraye5a890 parts;  // 18
    HashSet_de73c0  set;    // 30
};
static_assert(offsetof(Objecte5a2d0, parts) == 0x18, "parts offset");
static_assert(offsetof(Objecte5a2d0, set) == 0x30, "set offset");
static_assert(sizeof(Objecte5a2d0) == 0x38, "Objecte5a2d0 size");
