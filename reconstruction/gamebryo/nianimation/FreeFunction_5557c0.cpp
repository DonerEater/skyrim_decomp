// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: written from the pinned image listing; the walk over the graphs comes from gamebryo/nianimation/IAnimationGraphManagerHolder_554060.h, which names its model.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5557c0 Function5557c0
// CI hash: 0x5557c0 ?Function5557c0@@YA_NAEBVIAnimationGraphManagerHolder@@AEBVBSFixedString@@AEBVNiPoint3@@@Z
#include "FreeFunction_5557c0.h"

// Passes the name and the point to every graph of the holder's manager. Returns false when the holder has no manager.
bool Function5557c0(const IAnimationGraphManagerHolder& a_holder, const BSFixedString& a_name, const NiPoint3& a_point)
{
    bool                   success = false;
    GraphManagerPtr_6b7b30 manager;
    if (a_holder.GetAnimationGraphManagerImpl(manager)) {
        SetPointVariableFunctor visitor(a_name, a_point);
        VisitManagerGraphs(manager.ptr, visitor);
        success = visitor.success;
    }
    return success;
}
