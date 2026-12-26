// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; thirdparty/scaleform/GMemoryHeapPT_117c0e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142100000_e_f4.cpp:131
// Adapted bodies: Ownercf9030::Functioncf9030, from src/f4staging/f4blk_142100000_e_f4.cpp (0x14210ea30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Ownercf9030::Functioncf9030: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is chosen here, the body is adapted from the cited function
// lock, child, Visit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Ownercf9030, HeapCallbackcf9030, Unk_00, unk18, children, a_parent, a_child, guard, a_visitor: GUESS(low)
// GListNode, GList, GLock, Locker, next, GetFirst, IsNull: from thirdparty/scaleform/GMemoryHeapPT_117c0e0.h, labelled there
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/GMemoryHeapPT_117c0e0.h"

class Ownercf9030;

class HeapCallbackcf9030
{
public:
    virtual void Unk_00();  // 00
    virtual void Visit(Ownercf9030* a_parent, Ownercf9030* a_child);  // 01, not reconstructed here
};

// guess: a memory heap with a list of child heaps; what unk18 holds is not known.
class Ownercf9030 : public GListNode<Ownercf9030>
{
public:
    virtual void Unk_00();
    // Calls slot 01 of the visitor with this object and each entry of its child list, in list order, while holding the lock.
    void Functioncf9030(HeapCallbackcf9030* a_visitor);

    std::uint64_t      unk18[14];  // 18, not used here; what it holds is not known
    GList<Ownercf9030> children;   // 88
    GLock              lock;       // 98
};
