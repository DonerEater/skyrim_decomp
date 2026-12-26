// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through hkAabbTreeQueryUtils.h and hkHeapArray_b96a60.h; sibling-build symbol names through hkAabbTreeQueryUtils.h; a Fallout 3 sibling, for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpMeshInternals, SimpleCollector: EXE_RTTI
// OwnedArray: STANDIN GUESS(low); hkHeapArray with a destructor, which the shared header does not declare
// TreeQueries, Slot01, a_node, leaves: GUESS(low); the elements are eight bytes, their type is not known
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:32905 resembles OwnedArray::~OwnedArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "bshavok/hkAabbTreeQueryUtils.h"
#include "bshavok/hkHeapArray_b96a60.h"

namespace hkgpMeshInternals
{
    using TreeQueries = hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>;

    // The shared array has no destructor; this one gives its storage back.
    template <class T>
    struct OwnedArray : public hkHeapArray<T>
    {
        ~OwnedArray() { this->ClearAndDeallocate(); }
    };

    // The destructor is the one the compiler writes.
    struct SimpleCollector : public TreeQueries::Collector
    {
        SimpleCollector();
        float Slot01(const TreeQueries::Node* a_node) override;  // 01, body at 0x1151f00

        OwnedArray<void*> leaves;  // 08
    };
    static_assert(sizeof(SimpleCollector) == 0x18, "the size that the deleting destructor passes on");
}
