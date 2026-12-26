// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: written from the pinned image listing; the walk over the graphs follows VisitGraphs in the merged unit gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: VisitManagerGraphs and VisitHolderGraphs from IAnimationGraphManagerHolder_6b7b30::VisitGraphs (gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp) in this repository, no outside source. Changes: split into two steps.
// The 6b7b30 names, BSSpinLock and AutoMemContext: from IAnimationGraphManagerHolder_6b7b30.h, labelled there
// IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on top of the merged view because the merged headers that use this name have no slots 0x03 and 0x0D together with the pointer type of the view
// IAnimationGraphManagerHolder::SetAnimationGraphManagerImpl, IAnimationGraphManagerHolder::PostChangeAnimationManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the call site passes manager pointers to PostChangeAnimationManager, where the community header declares graph pointers
// Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C: GUESS(low); virtual slots whose names are not needed here
// IAnimationGraphManagerHolder::Function554060: GUESS(low); placeholder name as in gamebryo/nianimation/IAnimationGraphManagerHolder_553eb0.h, which declares it without a result because its caller ignores it
// SetPhysicsWorldFunctor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the call operator at 0x556020 after it
// SetPhysicsWorldFunctor::world, SetPhysicsWorldFunctor::unk08: GUESS(low)
// VisitManagerGraphs, V, a_owner, a_visitor, context, guard, result, i, a_manager, a_newManager, a_oldManager, previous, manager, visitor, changed, VisitHolderGraphs, a_holder: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "IAnimationGraphManagerHolder_6b7b30.h"

// The memory context the walks over animation graphs run in.
// kAnimationMemContext: GUESS(low)
constexpr std::uint32_t kAnimationMemContext = 0x3A;

// Walks the manager's graphs under its lock until the visitor asks to stop.
template <class V>
inline void VisitManagerGraphs(BSAnimationGraphManager_6b7b30* a_owner, V& a_visitor)
{
    AutoMemContext    context(kAnimationMemContext);
    SpinGuard_6b7b30  guard(a_owner->lock);
    GraphVisit_6b7b30 result = kContinue_6b7b30;
    for (std::uint32_t i = 0; i < a_owner->graphs.size && result == kContinue_6b7b30; ++i) {
        result = a_visitor.Visit(a_owner->graphs.Data()[i]);
    }
}

// Walks the graphs of the holder's manager when it has one.
template <class V>
inline void VisitHolderGraphs(const IAnimationGraphManagerHolder_6b7b30& a_holder, V& a_visitor)
{
    GraphManagerPtr_6b7b30 manager;
    if (a_holder.GetAnimationGraphManagerImpl(manager)) {
        VisitManagerGraphs(manager.ptr, a_visitor);
    }
}

// Presumably hands a physics world to each graph it visits; the visit itself is the callee at 0x556020.
struct SetPhysicsWorldFunctor : GraphVisitor_6b7e60
{
    void* world = nullptr;  // 00
    bool  unk08 = false;    // 08
};
static_assert(offsetof(SetPhysicsWorldFunctor, unk08) == 0x8, "SetPhysicsWorldFunctor::unk08 offset");

class IAnimationGraphManagerHolder : public IAnimationGraphManagerHolder_6b7b30
{
public:
    virtual bool SetAnimationGraphManagerImpl(GraphManagerPtr_6b7b30& a_newManager);  // 03
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void PostChangeAnimationManager(const GraphManagerPtr_6b7b30& a_newManager, const GraphManagerPtr_6b7b30& a_oldManager);  // 0D

    bool Function554060(GraphManagerPtr_6b7b30& a_manager);  // compared: 0x554060
};
