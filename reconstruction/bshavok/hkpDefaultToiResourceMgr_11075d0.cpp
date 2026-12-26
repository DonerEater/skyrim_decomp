// Source exposure: mixed (sibling decompilation; CrashLogger PDB layouts; sibling-build symbol names; community declarations through hkMemoryAllocator_aaa830.h; the pinned image listing).
// Code origin: adapted from the sibling decompilation's function, with the two priority class tables added from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/dynamics/world/simulation/continuous/toiresourcemgr/default/hkpdefaulttoiresourcemgr.cpp:158
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0x11075d0 hkpDefaultToiResourceMgr::beginToiAndSetupResources
// Adapted bodies: hkpDefaultToiResourceMgr::beginToiAndSetupResources, from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
#include "hkpDefaultToiResourceMgr_11075d0.h"

// Gives the solver a scratchpad and its limits, unless the event is one this manager does not handle.
hkResult hkpDefaultToiResourceMgr::beginToiAndSetupResources(const hkpToiEvent& a_event, const hkArray<hkpToiEvent>& a_otherEvents, hkpToiResources& a_resourcesOut)
{
    if (shouldHandleGivenToi(a_event)) {
        scratchPadCapacity = a_resourcesOut.scratchpadSize = defaultScratchpadSize;

        const hkMemoryRouter* router = static_cast<const hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        hkMemoryAllocator*    solver = router->solver;
        // the allocator may hand out more than asked and writes the real size back
        int   size = scratchPadCapacity;
        void* scratchpad = solver->BufAlloc(size);
        scratchPadCapacity = size;
        a_resourcesOut.scratchpad = scratchpad;

        a_resourcesOut.priorityClassMap = s_priorityClassMap;
        a_resourcesOut.priorityClassRatios = s_priorityClassRatios;
        a_resourcesOut.numToiSolverIterations = 3;
        a_resourcesOut.numForcedToiFinalSolverIterations = 4;
        a_resourcesOut.maxNumActiveEntities = 1000;
        a_resourcesOut.maxNumConstraints = 1000;
        a_resourcesOut.maxNumEntities = 1000;
        a_resourcesOut.minPriorityToProcess = 3;
        return hkResult::kSuccess;
    }
    return hkResult::kFailure;
}
