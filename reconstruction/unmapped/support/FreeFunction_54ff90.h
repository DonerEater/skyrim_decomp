// Source exposure: mixed (community declarations via bscore/BSSpinLockGuard_199fa0.h; FO4 PDB and F3 sibling via bscore/AutoMemContext.h; pinned image listing).
// Code origin: original reconstruction from pinned image listing; includes bscore/AutoMemContext.h and bscore/BSSpinLockGuard_199fa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function54ff90, Function550ec0, Owner_54ff90, Actor_54ff90, AnimHolder_54ff90, GraphMgr_54ff90, GraphMgrPtr_54ff90, Query_54ff90, QueryRef_54ff90: GUESS(low)
// AutoMemContext: SYMBOLS(fo4-pdb)
// BSSpinLock, BSSpinLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"

struct Query_54ff90
{
    void* target00;
    bool  found08;
};

struct QueryRef_54ff90
{
    Query_54ff90* query00;
};

struct GraphMgr_54ff90
{
    virtual ~GraphMgr_54ff90();

    long refCount08;

    // Atomically decrement the intrusive reference count and return the new count.
    inline std::uint32_t DecRef()
    {
        // Atomically decrement the intrusive reference count on the graph manager.
        return static_cast<std::uint32_t>(_InterlockedExchangeAdd(&refCount08, -1) - 1);
    }
};

struct GraphMgrPtr_54ff90
{
    GraphMgr_54ff90* ptr00;

    inline GraphMgrPtr_54ff90() : ptr00(nullptr) {}

    inline ~GraphMgrPtr_54ff90()
    {
        GraphMgr_54ff90* const obj = ptr00;
        if (obj && obj->DecRef() == 0) {
            delete obj;
        }
    }
};

struct AnimHolder_54ff90
{
    virtual void Slot00();
    virtual void Slot01();
    virtual bool GetGraphManager(GraphMgrPtr_54ff90& a_out);
};

struct Actor_54ff90
{
    std::uint8_t      unk00[0x38];
    AnimHolder_54ff90 holder38;
};

struct Owner_54ff90
{
    std::uint8_t unk00[0x28];
    BSSpinLock   lock28;
};

void Function550ec0(GraphMgr_54ff90* a_mgr, QueryRef_54ff90& a_queryRef);

bool Function54ff90(Owner_54ff90* a_owner, Actor_54ff90* a_actor, void* a_target);  // compared: 0x54ff90
