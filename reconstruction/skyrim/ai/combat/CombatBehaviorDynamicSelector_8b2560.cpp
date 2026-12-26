// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; an anonymous sibling; community declarations; through the included headers also Fallout 4 symbol names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// kFailed, kAborted: GUESS(low); states of a thread
// 0x8b2560 CombatBehaviorDynamicSelector<ConditionalChildSelector>::Update
// CI hash: 0x8b2560 ?Update@?$CombatBehaviorDynamicSelector_8b2560@VConditionalChildSelector_8aff80@@@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorDynamicSelector_8b2560.h"

namespace
{
constexpr std::int32_t kFailed = 1;
constexpr std::int32_t kAborted = 2;
}

// Starts the chosen child again after an abort, leaves the node when the child has ended, and asks the selector for
// a better child when the time is up.
template <class SELECTOR>
void CombatBehaviorDynamicSelector_8b2560<SELECTOR>::Update()
{
    CombatBehaviorThread* const         thread = g_currentThread_tls_0x6a0;
    const CombatBehaviorTreeNode* const node = thread->currentNode;
    if (!childThread->currentNode) {
        if (childThread->status == kAborted) {
            if (child != kNoChild) {
                this->StartChildThread(childThread, child, true);
                timer.Start(interval);
            } else {
                this->Fail();
            }
        } else {
            if (childThread->status == kFailed) {
                thread->SetFailed(true);
            }
            g_currentThread_tls_0x6a0->Ascend();
        }
    } else if (timer.IsElapsed() && childThread->status != kAborted) {
        const std::int32_t next = this->Select(node, kNoChild);
        if (next != child) {
            child = next;
            childThread->Abort();
            g_currentThread_tls_0x6a0->flags |= 1;
        } else {
            timer.Start(interval);
        }
    }
}

template void CombatBehaviorDynamicSelector_8b2560<ConditionalChildSelector_8aff80>::Update();
