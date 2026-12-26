// Source exposure: mixed (community declarations via bscore/BSSpinLockGuard_199fa0.h; FO4 PDB and F3 sibling via bscore/AutoMemContext.h; pinned image listing).
// Code origin: original reconstruction from pinned binary disassembly; includes bscore/AutoMemContext.h and bscore/BSSpinLockGuard_199fa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x555030 Function555030
// Adapted bodies: none in this file; AutoMemContext comes from bscore/AutoMemContext.h and BSSpinLockGuard comes from bscore/BSSpinLockGuard_199fa0.h.
#include "FreeFunction_555030.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"

struct Graph_555030
{
    bool GetGraphVariableInt(const FixedStr_555030& a_name, std::int32_t& a_outValue);
};

struct GraphSmallArray_555030
{
    std::int32_t capacity00;
    union
    {
        Graph_555030** heap;
        Graph_555030*  local[1];
    } data08;
    std::uint32_t size10;

    inline Graph_555030* const* Data() const
    {
        return capacity00 < 0 ? data08.local : data08.heap;
    }
};
static_assert(offsetof(GraphSmallArray_555030, data08) == 0x8, "GraphSmallArray_555030::data08 offset");
static_assert(offsetof(GraphSmallArray_555030, size10) == 0x10, "GraphSmallArray_555030::size10 offset");

struct GraphMgr_555030
{
    virtual ~GraphMgr_555030();

    long                   refCount08;
    std::uintptr_t         field10;
    std::uintptr_t         field18;
    std::uintptr_t         field20;
    std::uintptr_t         field28;
    std::uintptr_t         field30;
    std::uintptr_t         field38;
    GraphSmallArray_555030 graphs40;
    std::uintptr_t         field58;
    std::uintptr_t         field60;
    std::uintptr_t         field68;
    std::uintptr_t         field70;
    std::uintptr_t         field78;
    std::uintptr_t         field80;
    std::uintptr_t         field88;
    std::uintptr_t         field90;
    std::uintptr_t         field98;
    BSSpinLock             lockA0;
    std::uintptr_t         fieldA8;
    std::uint32_t          activeGraphB0;

    inline std::uint32_t DecRef()
    {
        // Atomically decrement the intrusive reference count and return the new count.
        return static_cast<std::uint32_t>(_InterlockedExchangeAdd(&refCount08, -1) - 1);
    }

    inline bool GetGraphVariableInt(const FixedStr_555030& a_name, std::int32_t& a_outValue)
    {
        bool                result = false;
        AutoMemContext      memContext(0x3A);
        BSSpinLockGuard     lock(lockA0);
        const std::uint32_t index = activeGraphB0;
        if (index < graphs40.size10) {
            Graph_555030* const graph = graphs40.Data()[index];
            if (graph) {
                result = graph->GetGraphVariableInt(a_name, a_outValue);
            }
        }
        return result;
    }
};
static_assert(offsetof(GraphMgr_555030, graphs40) == 0x40, "GraphMgr_555030::graphs40 offset");
static_assert(offsetof(GraphMgr_555030, lockA0) == 0xA0, "GraphMgr_555030::lockA0 offset");
static_assert(offsetof(GraphMgr_555030, activeGraphB0) == 0xB0, "GraphMgr_555030::activeGraphB0 offset");

struct GraphMgrPtr_555030
{
    GraphMgr_555030* ptr00;

    inline GraphMgrPtr_555030() : ptr00(nullptr) {}

    inline ~GraphMgrPtr_555030()
    {
        GraphMgr_555030* const obj = ptr00;
        if (obj && obj->DecRef() == 0) {
            delete obj;
        }
    }
};

struct AnimHolder_555030
{
    virtual void Destroy() = 0;
    virtual void QueryGraphInterface() = 0;
    virtual bool GetGraphManager(GraphMgrPtr_555030& a_out) = 0;
};

// Queries the active animation graph's integer variable under the animation memory context and graph manager lock.
bool Function555030(AnimHolder_555030* a_self, const FixedStr_555030& a_name, std::int32_t& a_outValue)
{
    bool               found = false;
    GraphMgrPtr_555030 mgr;
    if (a_self->GetGraphManager(mgr)) {
        found = mgr.ptr00->GetGraphVariableInt(a_name, a_outValue);
    }
    return found;
}
