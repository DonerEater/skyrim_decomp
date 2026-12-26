// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an animation graph holder derived constructor.
// Derived_9804a0, MemMgrEnsure_9804a0, MemMgrAlloc_9804a0, Base0_9804a0, Base1_9804a0, Sub0_9804a0, Sub1_9804a0, Member28_9804a0, NiNode_9804a0, NiPtr_9804a0, MemoryManager_9804a0, g_memMgrGuard_9804a0, g_memMgrInst_9804a0, g_graphKey_9804a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x9804a0 Derived_9804a0::Derived_9804a0

#include "FreeFunction_9804a0.h"

// Constructs a derived animation graph holder, creating a default root node if absent.
Derived_9804a0::Derived_9804a0(
    std::uint32_t a_arg1,
    std::uint32_t a_arg2,
    std::uint32_t a_arg3,
    NiNode_9804a0* a_node1,
    NiNode_9804a0* a_node2)
    : Base0_9804a0()
    , Base1_9804a0()
    , member28()
    , unk40(a_arg2)
    , unk44(a_arg1)
    , unk48(a_arg3)
    , node50(a_node1)
    , node58(a_node2)
    , unk60(0) {
    if (!a_node1) {
        node50 = new NiNode_9804a0(0);
    }
    if (unk40 == 0 || unk40 == 2) {
        AttachGraph(g_graphKey_9804a0, node50.ptr, 3u);
    }
}
