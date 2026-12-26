// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body to the call order and layouts of the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:634
// ProcessLists::AddToSyncQueue, aspObj: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESActionData, TESActionData::Process, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESActionData::Slot01 to TESActionData::Slot04, g_processLists219e570: GUESS(low); the global as other merged units name it
// ActorPointer18ff80: STANDIN GUESS(low); a third copy of the handle lookup, named as in the merged skyrim_shared/saveload/HandleManager18ff80_442be0.h
// From the included headers, labelled there: Actor (skyrim_shared/refs/TESObjectREFR_6b2000.h); SyncQueueObj, RefrInteraction, MountInteraction, INTERACTION_EXIT (skyrim_shared/refs/RefrInteraction_73cb60.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/RefrInteraction_73cb60.h"

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class ProcessLists
{
public:
    void AddToSyncQueue(const BSTSmartPointer<SyncQueueObj>& aspObj);  // callee at 0x788650
};

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

// What an actor is asked to do. Partial view: its base, the action data of the engine, and the members are left out; the slots count from the first one of the base.
class TESActionData
{
public:
    virtual ~TESActionData();  // 00
    virtual void Slot01();     // 01
    virtual void Slot02();     // 02
    virtual void Slot03();     // 03
    virtual void Slot04();     // 04
    virtual bool Process();    // 05
};
