// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorTreeNodeObjectBase_879640.h and CombatBehaviorTreeCreateContextNodeBase_89de90.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; the node, thread and state types come from the merged headers included by the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x892440 CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFindAttackLocation>::EnterContext
// CI hash: 0x892440 ?EnterContext@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextFindAttackLocation@@@@QEAAXPEAVCombatBehaviorThread@@UObjectPtr@CombatBehaviorStack@@@Z
// Adapted bodies: BSTScatterTableBase::Find, bsscript/BSTScatterTableBase_9bad10.h, as CombatBlackboardOffsetMap::Find in the header. Changes: an address as the key, a 32-bit value, the members 8 bytes later.
#include "CombatBehaviorTreeCreateContextNode_892440.h"

// Guess: the entry step of the context. The running thread fails unless the last time stamp is old enough and the
// aim controller has flag 7; with both, it still fails when the combat state passes its test and flag 5 is not set.
inline void EnterFindAttackLocation892440()
{
    const CombatController_892440* const combat =
        static_cast<CombatController_892440*>(g_currentThread_tls_0x6a0->controller->combatController);
    AITimeStamp storage = {};
    const AITimeStamp& last = combat->blackboard->Get(g_blackboardKey20b9e90, storage);
    const CombatAimController_892440* const aim = g_currentAITime324430c - last.timeStamp >= kRetryDelay ? combat->currentAimController : nullptr;
    if (aim && aim->TestFlag(kAimFlag7)) {
        if (Function856750(combat->state) && !aim->TestFlag(kAimFlag5)) {
            CombatBehaviorAccessors::Fail();
        }
    } else {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        thread->SetFailed(true);
        thread->Ascend();
    }
}

// Makes the new context the current one, with the outer one saved on the stack above it, and enters it. If that did not
// move the thread to another node, the first child node is entered.
template <>
void CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFindAttackLocation>::EnterContext(CombatBehaviorThread* a_thread, CombatBehaviorStack::ObjectPtr a_context)
{
    const CombatBehaviorStack::ObjectPtr outer = a_thread->currentContext;
    new (Resolve_89de90<CombatBehaviorStack::ObjectPtr>(a_thread->stack.Allocate(sizeof(outer)))) CombatBehaviorStack::ObjectPtr(outer);
    a_thread->currentContext = a_context;
    const CombatBehaviorTreeNode* const node = a_thread->currentNode;
    EnterFindAttackLocation892440();
    if (node == a_thread->currentNode) {
        a_thread->Descend(0);
    }
}
