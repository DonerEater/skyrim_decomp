// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: the walk over the graphs and the visitor follow gamebryo/nianimation/IAnimationGraphManagerHolder_554060.h and FreeFunction_5557c0.h from pull request 4687 at bab1302e4c, same contributor, MIT; the walk's model is the merged gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp. The rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: VisitManagerGraphs and SetVariableFunctor in the header, which names their models, and the four bodies from Function5557c0 (gamebryo/nianimation/FreeFunction_5557c0.cpp), all from pull request 4687 at bab1302e4c, same contributor, MIT
// 0x5554f0 IAnimationGraphManagerHolder::SetIntImpl
// CI hash: 0x5554f0 ?SetIntImpl@IAnimationGraphManagerHolder@@QEAA_NAEBVBSFixedString@@AEBH@Z
// 0x555650 IAnimationGraphManagerHolder::SetFloatImpl
// CI hash: 0x555650 ?SetFloatImpl@IAnimationGraphManagerHolder@@QEAA_NAEBVBSFixedString@@AEBM@Z
// 0x555950 IAnimationGraphManagerHolder::Function555950
// CI hash: 0x555950 ?Function555950@IAnimationGraphManagerHolder@@QEAA_NAEBVBSFixedString@@AEBVNiQuaternion@@@Z
// 0x555ac0 IAnimationGraphManagerHolder::SetBoolImpl
// CI hash: 0x555ac0 ?SetBoolImpl@IAnimationGraphManagerHolder@@QEAA_NAEBVBSFixedString@@AEB_N@Z
#include "IAnimationGraphManagerHolder_5554f0.h"

// Sets the named whole-number variable on every graph. Returns false when the holder has no manager.
bool IAnimationGraphManagerHolder::SetIntImpl(const BSFixedString& a_name, const std::int32_t& a_input)
{
    bool                   success = false;
    GraphManagerPtr_6b7b30 manager;
    if (GetAnimationGraphManagerImpl(manager)) {
        SetVariableFunctor<std::int32_t> visitor(a_name, a_input);
        VisitManagerGraphs(manager.ptr, visitor);
        success = visitor.success;
    }
    return success;
}

// Sets the named floating-point variable on every graph. Returns false when the holder has no manager.
bool IAnimationGraphManagerHolder::SetFloatImpl(const BSFixedString& a_name, const float& a_input)
{
    bool                   success = false;
    GraphManagerPtr_6b7b30 manager;
    if (GetAnimationGraphManagerImpl(manager)) {
        SetVariableFunctor<float> visitor(a_name, a_input);
        VisitManagerGraphs(manager.ptr, visitor);
        success = visitor.success;
    }
    return success;
}

// Sets the named rotation variable on every graph. Returns false when the holder has no manager.
bool IAnimationGraphManagerHolder::Function555950(const BSFixedString& a_name, const NiQuaternion& a_input)
{
    bool                   success = false;
    GraphManagerPtr_6b7b30 manager;
    if (GetAnimationGraphManagerImpl(manager)) {
        SetVariableFunctor<NiQuaternion> visitor(a_name, a_input);
        VisitManagerGraphs(manager.ptr, visitor);
        success = visitor.success;
    }
    return success;
}

// Sets the named true-or-false variable on every graph. Returns false when the holder has no manager.
bool IAnimationGraphManagerHolder::SetBoolImpl(const BSFixedString& a_name, const bool& a_input)
{
    bool                   success = false;
    GraphManagerPtr_6b7b30 manager;
    if (GetAnimationGraphManagerImpl(manager)) {
        SetVariableFunctor<bool> visitor(a_name, a_input);
        VisitManagerGraphs(manager.ptr, visitor);
        success = visitor.success;
    }
    return success;
}
