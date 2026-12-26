// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; an anonymous sibling; community declarations; through the included headers also Fallout 4 symbol names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorDynamicSelector_8b2560: EXE_RTTI STANDIN; the class whose Enter is the merged 0x8aff80, under a name of its own: in the merged CombatBehaviorSavedData.h the selector is a member at 00 whose choice is another function, here it is an empty base at 01
// CombatBehavior8b2560: GUESS(low) STANDIN; the part of CombatBehavior that 0x8b2560 uses
// CombatBehavior8b2560::StartChildThread, CombatBehavior8b2560::Fail: CRASHLOGGER_PDB(59818@2026.10.24); callees at 0x86d870 and 0x8728f0; the second belongs to CombatBehaviorAccessors there
// CombatBehaviorDynamicSelector_8b2560::Update, CombatBehaviorDynamicSelector_8b2560::childThread, CombatBehaviorDynamicSelector_8b2560::child, CombatBehaviorDynamicSelector_8b2560::interval, CombatBehaviorDynamicSelector_8b2560::timer: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "CombatBehaviorDynamicSelector_8afc70.h"
#include "CombatBehaviorDynamicSelector_8aff80.h"
#include "CombatBehaviorSavedData.h"
#include <cstddef>
#include <cstdint>

// What this behavior uses of the class that all behaviors derive from.
class CombatBehavior8b2560 : public CombatBehavior8aff80
{
public:
    // Sends a thread into one child of the running node.
    void StartChildThread(CombatBehaviorThread* a_childThread, std::uint32_t a_childIndex, bool a_registerWithController);  // callee at 0x86d870

    // Marks the running thread as failed and leaves the node. CombatBehaviorAccessors.h has it as a plain member; the call here passes no object.
    static void Fail();  // callee at 0x8728f0
};

// Runs the child its selector chooses on a thread of its own, and lets the selector choose again from time to time.
// The two empty bases put the selector at 01, where the call passes it.
template <class SELECTOR>
class CombatBehaviorDynamicSelector_8b2560 : public CombatBehavior8b2560, public SELECTOR
{
public:
    void Update();

    CombatBehaviorThread_8afc70* childThread;  // 08
    std::int32_t                 child;        // 10
    float                        interval;     // 14
    AITimer                      timer;        // 18
};
static_assert(offsetof(CombatBehaviorDynamicSelector_8b2560<ConditionalChildSelector_8aff80>, childThread) == 0x8, "CombatBehaviorDynamicSelector::childThread offset");
static_assert(offsetof(CombatBehaviorDynamicSelector_8b2560<ConditionalChildSelector_8aff80>, timer) == 0x18, "CombatBehaviorDynamicSelector::timer offset");
static_assert(sizeof(CombatBehaviorDynamicSelector_8b2560<ConditionalChildSelector_8aff80>) == 0x20, "CombatBehaviorDynamicSelector size");
