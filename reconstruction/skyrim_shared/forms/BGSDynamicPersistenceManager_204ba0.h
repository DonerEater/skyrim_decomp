// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the missing first test, the deletion through the garbage collector and the offsets follow the pinned image listing; the classes come from BGSDynamicPersistenceManager_2049c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_c_f4.cpp:305
// Adapted bodies: BGSDynamicPersistenceManager::DemoteReference from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_c_f4.cpp:305 (CC0-1.0)
// BGSDynamicPersistenceManager::DemoteReference: CRASHLOGGER_PDB(59818@2026.10.24)
// GarbageCollector: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Add_64dab0, a_form, a_arg2, gGarbageCollector_219e5d0: GUESS(low)
#pragma once

#include "BGSDynamicPersistenceManager_2049c0.h"

class BGSDynamicPersistenceManager;

class GarbageCollector
{
public:
    void Add_64dab0(TESForm* a_form, bool a_arg2);
};

extern GarbageCollector* gGarbageCollector_219e5d0;
