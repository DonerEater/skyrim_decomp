// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSTScatterTableKernel_12b7770.h, an anonymous Fallout 4 sibling; through ScatterTable_feeb30.h, an anonymous Fallout 4 sibling and symbol-file names)
// Code origin: original; written from the pinned image listing, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfee7d0 BSCullingProcess::Functionfee7d0
// CI hash: 0xfee7d0 ?Functionfee7d0@BSCullingProcess@@QEAA_NPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "BSCullingProcess_fee7d0.h"

// Adds the object to roomSharedMap. Returns false when it was there already.
bool BSCullingProcess::Functionfee7d0(NiAVObject* a_object)
{
    AutoMemContext context(kCullingContext);
    if (HasObject(roomSharedMap, reinterpret_cast<std::uint64_t>(a_object))) {
        return false;
    }
    // The key is the pointer itself, handed over by reference.
    MarkObject(roomSharedMap, reinterpret_cast<const std::uint64_t&>(a_object));
    return true;
}
